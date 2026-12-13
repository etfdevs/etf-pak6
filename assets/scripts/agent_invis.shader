gfx/agentinvis_move
{
    nopicmip
    {
        map $whiteimage
        // Use the RGBA values provided by the C code
        blendFunc GL_SRC_ALPHA GL_ONE_MINUS_SRC_ALPHA
        rgbGen entity
        alphaGen entity
    }
    {
        map textures/etf_sfx/agentinvis_noise.tga
        // Additive shimmer so the movement tell survives dark backgrounds.
        // Keep it near-neutral: bright enough on black, but not team-coloured.
        blendFunc GL_SRC_ALPHA GL_ONE
        rgbGen const ( 0.58 0.62 0.65 )
        alphaGen entity
        tcMod scroll 0.06 0.14
    }
}
