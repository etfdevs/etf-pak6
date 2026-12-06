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
}
