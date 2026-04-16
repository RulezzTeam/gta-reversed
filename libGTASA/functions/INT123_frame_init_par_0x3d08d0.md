# Function: `INT123_frame_init_par`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d08d0` |
| **Signature** | `void INT123_frame_init_par(mpg123_handle * fr, mpg123_pars * mp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x3d08d0` .. `0x3d0acb` |

## Function Metadata

**Comment:**

frame.c:68
DWARF DIE: 1efafc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d08d0
 * Signature: void INT123_frame_init_par(mpg123_handle * fr, mpg123_pars * mp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: mpg123_fmt_all @ 0x3cfb80 | (global)
 * CALLEE: frame_fixed_reset @ 0x3d0bd0 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: mpg123_pars * | mpg123_pars
 * TYPE: double | double
 * TYPE: mpg123_pars_struct * | mpg123_pars_struct
 * TYPE: undefined1[16] | undefined1[16
 */

/* frame.c:68
   DWARF DIE: 1efafc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_frame_init_par(mpg123_handle *fr,mpg123_pars *mp)

{
  mpg123_pars_struct *mp_00;
  double dVar1;
  undefined1[16] auVar2 [16];
  double dVar3;
  
  fr->own_buffer = 0;
  (fr->buffer).data = (uchar *)0x0;
  fr->rawbuffs = (uchar *)0x0;
  fr->rawbuffss = 0;
  fr->rawdecwin = (uchar *)0x0;
  fr->rawdecwins = 0;
  fr->conv16to8_buf = (uchar *)0x0;
  fr->layerscratch = (double *)0x0;
  fr->xing_toc = (uchar *)0x0;
  (fr->cpu_opts).type = generic;
  (fr->cpu_opts).class = normal;
  fr->INT123_ntom_val[1] = 0x4000;
  fr->INT123_ntom_val[0] = 0x4000;
  fr->ntom_step = 0x8000;
                    /* Begin: inline int mpg123_reset_eq(mpg123_handle * mh)
                       Unresolved local var: int i@[???] */
  auVar2 = NEON_fmov(0x3ff0000000000000,8);
  fr->have_eq_settings = 0;
  dVar3 = auVar2._8_8_;
  fr->equalizer[1][1] = dVar3;
  dVar1 = auVar2._0_8_;
  fr->equalizer[1][0] = dVar1;
  fr->equalizer[0][1] = dVar3;
  fr->equalizer[0][0] = dVar1;
  fr->equalizer[1][3] = dVar3;
  fr->equalizer[1][2] = dVar1;
  fr->equalizer[0][3] = dVar3;
  fr->equalizer[0][2] = dVar1;
  fr->equalizer[1][5] = dVar3;
  fr->equalizer[1][4] = dVar1;
  fr->equalizer[0][5] = dVar3;
  fr->equalizer[0][4] = dVar1;
  fr->equalizer[1][7] = dVar3;
  fr->equalizer[1][6] = dVar1;
  fr->equalizer[0][7] = dVar3;
  fr->equalizer[0][6] = dVar1;
  fr->equalizer[1][9] = dVar3;
  fr->equalizer[1][8] = dVar1;
  fr->equalizer[0][9] = dVar3;
  fr->equalizer[0][8] = dVar1;
  fr->equalizer[1][0xb] = dVar3;
  fr->equalizer[1][10] = dVar1;
  fr->equalizer[0][0xb] = dVar3;
  fr->equalizer[0][10] = dVar1;
  fr->equalizer[1][0xd] = dVar3;
  fr->equalizer[1][0xc] = dVar1;
  fr->equalizer[0][0xd] = dVar3;
  fr->equalizer[0][0xc] = dVar1;
  fr->equalizer[1][0xf] = dVar3;
  fr->equalizer[1][0xe] = dVar1;
  fr->equalizer[0][0xf] = dVar3;
  fr->equalizer[0][0xe] = dVar1;
  fr->equalizer[1][0x11] = dVar3;
  fr->equalizer[1][0x10] = dVar1;
  fr->equalizer[0][0x11] = dVar3;
  fr->equalizer[0][0x10] = dVar1;
  fr->equalizer[1][0x13] = dVar3;
  fr->equalizer[1][0x12] = dVar1;
  fr->equalizer[0][0x13] = dVar3;
  fr->equalizer[0][0x12] = dVar1;
  fr->equalizer[1][0x15] = dVar3;
  fr->equalizer[1][0x14] = dVar1;
  fr->equalizer[0][0x15] = dVar3;
  fr->equalizer[0][0x14] = dVar1;
  fr->equalizer[1][0x17] = dVar3;
  fr->equalizer[1][0x16] = dVar1;
  fr->equalizer[0][0x17] = dVar3;
  fr->equalizer[0][0x16] = dVar1;
  fr->equalizer[1][0x19] = dVar3;
  fr->equalizer[1][0x18] = dVar1;
  fr->equalizer[0][0x19] = dVar3;
  fr->equalizer[0][0x18] = dVar1;
  fr->equalizer[1][0x1b] = dVar3;
  fr->equalizer[1][0x1a] = dVar1;
  fr->equalizer[0][0x1b] = dVar3;
  fr->equalizer[0][0x1a] = dVar1;
  fr->equalizer[1][0x1d] = dVar3;
  fr->equalizer[1][0x1c] = dVar1;
  fr->equalizer[0][0x1d] = dVar3;
  fr->equalizer[0][0x1c] = dVar1;
  fr->equalizer[1][0x1f] = dVar3;
  fr->equalizer[1][0x1e] = dVar1;
  fr->equalizer[0][0x1f] = dVar3;
  fr->equalizer[0][0x1e] = dVar1;
                    /* Begin: inline void INT123_init_id3(mpg123_handle * fr) */
  (fr->id3v2).version = '\0';
                    /* Begin: inline void INT123_invalidate_format(audioformat * af) */
  (fr->af).encoding = 0;
  (fr->af).rate = 0;
  (fr->af).channels = 0;
  (fr->rdat).iohandle = (void *)0x0;
                    /* Begin: inline void null_id3_links(mpg123_handle * fr) */
  (fr->rdat).cleanup_handle = (_func_void_void_ptr *)0x0;
  (fr->rdat).r_lseek_handle = (_func_off_t_void_ptr_off_t_int *)0x0;
  (fr->rdat).r_read_handle = (_func_ssize_t_void_ptr_void_ptr_size_t *)0x0;
  (fr->rdat).r_lseek = (_func_off_t_int_off_t_int *)0x0;
  (fr->rdat).r_read = (_func_ssize_t_int_void_ptr_size_t *)0x0;
  memset(&(fr->id3v2).title,0,0x68);
  mp_00 = &fr->p;
  fr->wrapperclean = (_func_void_void_ptr *)0x0;
  fr->wrapperdata = (void *)0x0;
  fr->err = 0;
  fr->decoder_change = 1;
  if (mp == (mpg123_pars *)0x0) {
                    /* Begin: inline void frame_default_pars(mpg123_pars * mp) */
    (fr->p).outscale = 1.0;
    mp_00->verbose = 0;
    (fr->p).icy_interval = 0;
    (fr->p).timeout = 0;
    (fr->p).doublespeed = 0;
    (fr->p).halfspeed = 0;
    (fr->p).down_sample = 0;
    (fr->p).rva = 0;
    (fr->p).force_rate = 0;
    (fr->p).flags = 0;
    (fr->p).resync_limit = 0x400;
    (fr->p).preframes = 4;
    mpg123_fmt_all(mp_00);
  }
  else {
    memcpy(mp_00,mp,0x150);
  }
  fr->down_sample = 0;
  frame_fixed_reset(fr);
  fr->synth = (func_synth)0x0;
  fr->INT123_make_decode_tables = (_func_void_mpg123_handle_ptr *)0x0;
  fr->synth_mono = (func_synth_mono)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d08e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x3d08e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb490, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d08f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x3d08f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d08f0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d08f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x3d08f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d08fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x3d08fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d0904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x3d0904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4860, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d0908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x3d0908` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4868, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d0910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3d0910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4aa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d0914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3d0914` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb7e8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d091c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x3d091c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3d0924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x3d0924` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d0924` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d092c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 23 | `0x3d092c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d092c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3d0940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x4000, 8)` | Store value to memory address |
| 26 | `0x3d0940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x4000, 8)` | Store value to memory address |
| 27 | `0x3d0940` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d0940` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3d0940` | **PTRADD** | `(unique, 0x10000024, 8)` | `(unique, 0x10000224, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3d0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x8000, 8)` | Store value to memory address |
| 31 | `0x3d0944` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3d094c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3ff0000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x3d0954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x3d0954` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d0958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x3d0958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (register, 0x5000, 8)` | Store value to memory address |
| 37 | `0x3d0958` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x3d0958` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x3d0958` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3d0958` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3d0958` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3d0958` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3d0958` | **PTRADD** | `(unique, 0x100007fc, 8)` | `(unique, 0x1000025c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3d0958` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3d0958` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000804, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3d095c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8)` | Store value to memory address |
| 47 | `0x3d095c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000274, 8), (register, 0x5000, 8)` | Store value to memory address |
| 48 | `0x3d095c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3d095c` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3d095c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3d095c` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3d095c` | **PTRADD** | `(unique, 0x10000034, 8)` | `(unique, 0x10000814, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3d0960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 54 | `0x3d0960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 55 | `0x3d0960` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3d0960` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3d0960` | **PTRADD** | `(unique, 0x10000824, 8)` | `(unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3d0960` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000824, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3d0960` | **PTRADD** | `(unique, 0x1000083c, 8)` | `(unique, 0x1000029c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3d0960` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x1000083c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3d0960` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000082c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3d0960` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000844, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3d0964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5008, 8)` | Store value to memory address |
| 64 | `0x3d0964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 65 | `0x3d0964` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d0964` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3d0964` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3d0964` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3d0964` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000854, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3d0964` | **PTRADD** | `(unique, 0x10000044, 8)` | `(unique, 0x10000864, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3d0968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 72 | `0x3d0968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 73 | `0x3d0968` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3d0968` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3d0968` | **PTRADD** | `(unique, 0x10000874, 8)` | `(unique, 0x100002cc, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3d0968` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(unique, 0x10000874, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3d0968` | **PTRADD** | `(unique, 0x1000088c, 8)` | `(unique, 0x100002dc, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3d0968` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x1000088c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3d0968` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000087c, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3d0968` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3d096c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x5008, 8)` | Store value to memory address |
| 82 | `0x3d096c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 83 | `0x3d096c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3d096c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3d096c` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3d096c` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3d096c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100008a4, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3d096c` | **PTRADD** | `(unique, 0x10000054, 8)` | `(unique, 0x100008b4, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3d0970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 90 | `0x3d0970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 91 | `0x3d0970` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3d0970` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3d0970` | **PTRADD** | `(unique, 0x100008c4, 8)` | `(unique, 0x1000030c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3d0970` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3d0970` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(unique, 0x1000031c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3d0970` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3d0970` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100008cc, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3d0970` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x100008e4, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3d0974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x5008, 8)` | Store value to memory address |
| 100 | `0x3d0974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 101 | `0x3d0974` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3d0974` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3d0974` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3d0974` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3d0974` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100008f4, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3d0974` | **PTRADD** | `(unique, 0x10000064, 8)` | `(unique, 0x10000904, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3d0978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 108 | `0x3d0978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 109 | `0x3d0978` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3d0978` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3d0978` | **PTRADD** | `(unique, 0x10000914, 8)` | `(unique, 0x1000034c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3d0978` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000914, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3d0978` | **PTRADD** | `(unique, 0x1000092c, 8)` | `(unique, 0x1000035c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3d0978` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3d0978` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000091c, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3d0978` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000934, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3d097c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5008, 8)` | Store value to memory address |
| 118 | `0x3d097c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 119 | `0x3d097c` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3d097c` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3d097c` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3d097c` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3d097c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000944, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3d097c` | **PTRADD** | `(unique, 0x10000074, 8)` | `(unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3d0980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 126 | `0x3d0980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 127 | `0x3d0980` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3d0980` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3d0980` | **PTRADD** | `(unique, 0x10000964, 8)` | `(unique, 0x1000038c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3d0980` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3d0980` | **PTRADD** | `(unique, 0x1000097c, 8)` | `(unique, 0x1000039c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3d0980` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3d0980` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000096c, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3d0980` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000984, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3d0984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8)` | Store value to memory address |
| 136 | `0x3d0984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 137 | `0x3d0984` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3d0984` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3d0984` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3d0984` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3d0984` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000994, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3d0984` | **PTRADD** | `(unique, 0x10000084, 8)` | `(unique, 0x100009a4, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3d0988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 144 | `0x3d0988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 145 | `0x3d0988` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3d0988` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3d0988` | **PTRADD** | `(unique, 0x100009b4, 8)` | `(unique, 0x100003cc, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3d0988` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3d0988` | **PTRADD** | `(unique, 0x100009cc, 8)` | `(unique, 0x100003dc, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3d0988` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3d0988` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100009bc, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3d0988` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x100009d4, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3d098c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8)` | Store value to memory address |
| 154 | `0x3d098c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 155 | `0x3d098c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3d098c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3d098c` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3d098c` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3d098c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100009e4, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3d098c` | **PTRADD** | `(unique, 0x10000094, 8)` | `(unique, 0x100009f4, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3d0990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 162 | `0x3d0990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 163 | `0x3d0990` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3d0990` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3d0990` | **PTRADD** | `(unique, 0x10000a04, 8)` | `(unique, 0x1000040c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3d0990` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000a04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3d0990` | **PTRADD** | `(unique, 0x10000a1c, 8)` | `(unique, 0x1000041c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3d0990` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3d0990` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000a0c, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3d0990` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000a24, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3d0994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 172 | `0x3d0994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 173 | `0x3d0994` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3d0994` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3d0994` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3d0994` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3d0994` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000a34, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3d0994` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000a44, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3d0998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x5008, 8)` | Store value to memory address |
| 180 | `0x3d0998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 181 | `0x3d0998` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3d0998` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3d0998` | **PTRADD** | `(unique, 0x10000a54, 8)` | `(unique, 0x1000044c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3d0998` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3d0998` | **PTRADD** | `(unique, 0x10000a6c, 8)` | `(unique, 0x1000045c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3d0998` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3d0998` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000a5c, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3d0998` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000a74, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3d099c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 190 | `0x3d099c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 191 | `0x3d099c` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3d099c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3d099c` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3d099c` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3d099c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000a84, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3d099c` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000a94, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3d09a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5008, 8)` | Store value to memory address |
| 198 | `0x3d09a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 199 | `0x3d09a0` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3d09a0` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3d09a0` | **PTRADD** | `(unique, 0x10000aa4, 8)` | `(unique, 0x1000048c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3d09a0` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000aa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3d09a0` | **PTRADD** | `(unique, 0x10000abc, 8)` | `(unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3d09a0` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000abc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3d09a0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000aac, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3d09a0` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000ac4, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3d09a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 208 | `0x3d09a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 209 | `0x3d09a4` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3d09a4` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3d09a4` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3d09a4` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3d09a4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ad4, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3d09a4` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000ae4, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3d09a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (register, 0x5008, 8)` | Store value to memory address |
| 216 | `0x3d09a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 217 | `0x3d09a8` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3d09a8` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3d09a8` | **PTRADD** | `(unique, 0x10000af4, 8)` | `(unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3d09a8` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x10000af4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3d09a8` | **PTRADD** | `(unique, 0x10000b0c, 8)` | `(unique, 0x100004dc, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3d09a8` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3d09a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000afc, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3d09a8` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000b14, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3d09ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 226 | `0x3d09ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 227 | `0x3d09ac` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3d09ac` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3d09ac` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3d09ac` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3d09ac` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000b24, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3d09ac` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000b34, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3d09b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (register, 0x5008, 8)` | Store value to memory address |
| 234 | `0x3d09b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 235 | `0x3d09b0` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3d09b0` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3d09b0` | **PTRADD** | `(unique, 0x10000b44, 8)` | `(unique, 0x1000050c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3d09b0` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3d09b0` | **PTRADD** | `(unique, 0x10000b5c, 8)` | `(unique, 0x1000051c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x3d09b0` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3d09b0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000b4c, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3d09b0` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000b64, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3d09b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 244 | `0x3d09b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 245 | `0x3d09b4` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3d09b4` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3d09b4` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3d09b4` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3d09b4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000b74, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3d09b4` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000b84, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3d09b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x5008, 8)` | Store value to memory address |
| 252 | `0x3d09b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 253 | `0x3d09b8` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3d09b8` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3d09b8` | **PTRADD** | `(unique, 0x10000b94, 8)` | `(unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3d09b8` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3d09b8` | **PTRADD** | `(unique, 0x10000bac, 8)` | `(unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3d09b8` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000bac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3d09b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000b9c, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3d09b8` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000bb4, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3d09bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 262 | `0x3d09bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 263 | `0x3d09bc` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3d09bc` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3d09bc` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3d09bc` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3d09bc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000bc4, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3d09bc` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000bd4, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3d09c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x5008, 8)` | Store value to memory address |
| 270 | `0x3d09c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 271 | `0x3d09c0` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3d09c0` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3d09c0` | **PTRADD** | `(unique, 0x10000be4, 8)` | `(unique, 0x1000058c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3d09c0` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000be4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3d09c0` | **PTRADD** | `(unique, 0x10000bfc, 8)` | `(unique, 0x1000059c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3d09c0` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x10000bfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3d09c0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000bec, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3d09c0` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000c04, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3d09c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (register, 0x5008, 8)` | Store value to memory address |
| 280 | `0x3d09c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 281 | `0x3d09c4` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3d09c4` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3d09c4` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3d09c4` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3d09c4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000c14, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3d09c4` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x10000c24, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3d09c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 288 | `0x3d09c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 289 | `0x3d09c8` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3d09c8` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3d09c8` | **PTRADD** | `(unique, 0x10000c34, 8)` | `(unique, 0x100005cc, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3d09c8` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3d09c8` | **PTRADD** | `(unique, 0x10000c4c, 8)` | `(unique, 0x100005dc, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3d09c8` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000c4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3d09c8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000c3c, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3d09c8` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000c54, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3d09cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x5008, 8)` | Store value to memory address |
| 298 | `0x3d09cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 299 | `0x3d09cc` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3d09cc` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3d09cc` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3d09cc` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3d09cc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000c64, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3d09cc` | **PTRADD** | `(unique, 0x10000114, 8)` | `(unique, 0x10000c74, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x3d09d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 306 | `0x3d09d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 307 | `0x3d09d0` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3d09d0` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3d09d0` | **PTRADD** | `(unique, 0x10000c84, 8)` | `(unique, 0x1000060c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x3d09d0` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3d09d0` | **PTRADD** | `(unique, 0x10000c9c, 8)` | `(unique, 0x1000061c, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3d09d0` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000c9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3d09d0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000c8c, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x3d09d0` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000ca4, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3d09d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (register, 0x5008, 8)` | Store value to memory address |
| 316 | `0x3d09d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 317 | `0x3d09d4` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3d09d4` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3d09d4` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3d09d4` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3d09d4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000cb4, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3d09d4` | **PTRADD** | `(unique, 0x10000124, 8)` | `(unique, 0x10000cc4, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x3d09d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000654, 8), (const, 0x0, 1)` | Store value to memory address |
| 324 | `0x3d09d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3d09d8` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3d09e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x0, 4)` | Store value to memory address |
| 327 | `0x3d09e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3d09e0` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3d09e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 330 | `0x3d09e8` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3d09e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000066c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3d09f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x3d09f0` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3d09f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000067c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3d09f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 336 | `0x3d09f8` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3d09f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000068c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3d0a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 339 | `0x3d0a08` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3d0a08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000069c, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3d0a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 8)` | Store value to memory address |
| 342 | `0x3d0a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 343 | `0x3d0a14` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3d0a14` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3d0a14` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100006ac, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3d0a14` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100006bc, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3d0a1c` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3d0a1c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100006cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3d0a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 8)` | Store value to memory address |
| 350 | `0x3d0a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 351 | `0x3d0a28` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3d0a28` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3d0a28` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100006dc, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3d0a28` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100006ec, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3d0a2c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 356 | `0x3d0a40` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3d0a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 8)` | Store value to memory address |
| 358 | `0x3d0a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 359 | `0x3d0a44` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xb810, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3d0a44` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0xb818, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3d0a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x3d0a48` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3d0a48` | **PTRSUB** | `(unique, 0x10000f64, 8)` | `(register, 0x4000, 8), (const, 0xb6cc, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3d0a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f64, 8), (const, 0x1, 4)` | Store value to memory address |
| 365 | `0x3d0a4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 366 | `0x3d0a4c` | **CBRANCH** | `` | `(ram, 0x3d0a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 367 | `0x3d0a58` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 368 | `0x3d0a5c` | **BRANCH** | `` | `(ram, 0x3d0aa0, 1)` | Unconditional jump to target address |
| 369 | `0x3d0a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3ff0000000000000, 8)` | Store value to memory address |
| 370 | `0x3d0a7c` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3d0a7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000071c, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3d0a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8), (const, 0x0, 4)` | Store value to memory address |
| 373 | `0x3d0a80` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3d0a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 375 | `0x3d0a84` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3d0a84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000734, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3d0a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 8)` | Store value to memory address |
| 378 | `0x3d0a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 379 | `0x3d0a88` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3d0a88` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3d0a88` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000744, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3d0a88` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000754, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x3d0a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 8)` | Store value to memory address |
| 384 | `0x3d0a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f74, 8), (const, 0x0, 4)` | Store value to memory address |
| 385 | `0x3d0a8c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3d0a8c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000774, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3d0a8c` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3d0a8c` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(unique, 0x10000f6c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3d0a8c` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3d0a8c` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000f7c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3d0a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f84, 8), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x3d0a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 8)` | Store value to memory address |
| 393 | `0x3d0a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 394 | `0x3d0a90` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3d0a90` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3d0a90` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000784, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3d0a90` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000794, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3d0a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x400, 8)` | Store value to memory address |
| 399 | `0x3d0a94` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3d0a94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100007a4, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3d0a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 8)` | Store value to memory address |
| 402 | `0x3d0a98` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3d0a98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100007b4, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3d0a9c` | **CALL** | `` | `(ram, 0x3cfb80, 8), (unique, 0x24100, 8)` | Direct function call |
| 405 | `0x3d0aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 406 | `0x3d0aa8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3d0aac` | **CALL** | `` | `(ram, 0x3d0bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 408 | `0x3d0ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 409 | `0x3d0ab8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x93f0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3d0abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 8)` | Store value to memory address |
| 411 | `0x3d0abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 412 | `0x3d0abc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x9400, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x3d0abc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x9408, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3d0ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 297 | 1172 | 875 |
| mp | (register, 0x4008, 8) | ? | — | 280 | 285 | 5 |
| dVar1 | (register, 0x5000, 8) | ? | — | 385 | 592 | 207 |
| mp_00 | (unique, 0x24100, 8) | ? | — | 285 | 905 | 620 |
| dVar3 | (register, 0x5008, 8) | ? | — | 384 | 632 | 248 |
| auVar2 | (register, 0x5000, 16) | ? | — | 109 | 632 | 523 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| mp | mpg123_pars * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 186

## Decompiler AST

Nodes: 835 | Edges: 834

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d08d0 | — |
| block_1 | BlockNode | B1 | 0x3d0a60 | — |
| block_2 | BlockNode | B2 | 0x3d0a50 | — |
| block_3 | BlockNode | B3 | 0x3d0aa0 | — |
| stmt_0 | StmtNode | store | 0x3d08e8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d08e8 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb490, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3d08f0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d08f0 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d08f0 | 4 |
| expr_9 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3d08f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d08f8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3d08fc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d08fc | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3d0904 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d0904 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4860, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3d0908 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0908 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4868, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3d0910 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d0910 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4aa8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3d0914 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d0914 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb7e8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3d091c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d091c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3d0924 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d0924 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d0924 | 21 |
| expr_43 | ExprNode | (unique, 0x10000204, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3d092c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d092c | 23 |
| expr_47 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d092c | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3d0940 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3d0940 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d0940 | 27 |
| expr_55 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d0940 | 28 |
| expr_57 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d0940 | 29 |
| expr_59 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000224, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | store | 0x3d0944 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x8000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d0944 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3d094c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3ff0000000000000, 8), (con... | — | — |
| stmt_66 | StmtNode | store | 0x3d0954 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d0954 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4878, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3d0958 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3d0958 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (register, 0x5000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d0958 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d0958 | 38 |
| expr_77 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d0958 | 39 |
| expr_79 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d0958 | 40 |
| expr_81 | ExprNode | (unique, 0x10000254, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d0958 | 41 |
| expr_83 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d0958 | 42 |
| expr_85 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d0958 | 43 |
| expr_87 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x1000025c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x3d0958 | 44 |
| expr_89 | ExprNode | (unique, 0x10000804, 8) (unique, 0x100007fc, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d0958 | 45 |
| expr_91 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000804, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | store | 0x3d095c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3d095c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000274, 8), (register, 0x5000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d095c | 48 |
| expr_97 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d095c | 49 |
| expr_99 | ExprNode | (unique, 0x10000274, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d095c | 50 |
| expr_101 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d095c | 51 |
| expr_103 | ExprNode | (unique, 0x10000814, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d095c | 52 |
| expr_105 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000814, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | store | 0x3d0960 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3d0960 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d0960 | 55 |
| expr_111 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d0960 | 56 |
| expr_113 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d0960 | 57 |
| expr_115 | ExprNode | (unique, 0x10000824, 8) (unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x3d0960 | 58 |
| expr_117 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x10000824, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d0960 | 59 |
| expr_119 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x1000029c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x3d0960 | 60 |
| expr_121 | ExprNode | (unique, 0x10000844, 8) (unique, 0x1000083c, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d0960 | 61 |
| expr_123 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000082c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d0960 | 62 |
| expr_125 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000844, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_126 | StmtNode | store | 0x3d0964 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5008, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3d0964 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d0964 | 65 |
| expr_131 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d0964 | 66 |
| expr_133 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d0964 | 67 |
| expr_135 | ExprNode | (unique, 0x10000854, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d0964 | 68 |
| expr_137 | ExprNode | (unique, 0x10000864, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d0964 | 69 |
| expr_139 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000854, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d0964 | 70 |
| expr_141 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000864, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_142 | StmtNode | store | 0x3d0968 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5008, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3d0968 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d0968 | 73 |
| expr_147 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d0968 | 74 |
| expr_149 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d0968 | 75 |
| expr_151 | ExprNode | (unique, 0x10000874, 8) (unique, 0x100002cc, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x3d0968 | 76 |
| expr_153 | ExprNode | (unique, 0x1000087c, 8) (unique, 0x10000874, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d0968 | 77 |
| expr_155 | ExprNode | (unique, 0x1000088c, 8) (unique, 0x100002dc, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x3d0968 | 78 |
| expr_157 | ExprNode | (unique, 0x10000894, 8) (unique, 0x1000088c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d0968 | 79 |
| expr_159 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000087c, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d0968 | 80 |
| expr_161 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_162 | StmtNode | store | 0x3d096c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x5008, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3d096c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d096c | 83 |
| expr_167 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d096c | 84 |
| expr_169 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d096c | 85 |
| expr_171 | ExprNode | (unique, 0x100008a4, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d096c | 86 |
| expr_173 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d096c | 87 |
| expr_175 | ExprNode | (unique, 0xc400, 8) (unique, 0x100008a4, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d096c | 88 |
| expr_177 | ExprNode | (unique, 0x10000054, 8) (unique, 0x100008b4, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_178 | StmtNode | store | 0x3d0970 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (register, 0x5008, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3d0970 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d0970 | 91 |
| expr_183 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d0970 | 92 |
| expr_185 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d0970 | 93 |
| expr_187 | ExprNode | (unique, 0x100008c4, 8) (unique, 0x1000030c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x3d0970 | 94 |
| expr_189 | ExprNode | (unique, 0x100008cc, 8) (unique, 0x100008c4, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d0970 | 95 |
| expr_191 | ExprNode | (unique, 0x100008dc, 8) (unique, 0x1000031c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x3d0970 | 96 |
| expr_193 | ExprNode | (unique, 0x100008e4, 8) (unique, 0x100008dc, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d0970 | 97 |
| expr_195 | ExprNode | (unique, 0xc400, 8) (unique, 0x100008cc, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d0970 | 98 |
| expr_197 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x100008e4, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_198 | StmtNode | store | 0x3d0974 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x5008, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3d0974 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d0974 | 101 |
| expr_203 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d0974 | 102 |
| expr_205 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d0974 | 103 |
| expr_207 | ExprNode | (unique, 0x100008f4, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d0974 | 104 |
| expr_209 | ExprNode | (unique, 0x10000904, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d0974 | 105 |
| expr_211 | ExprNode | (unique, 0xc400, 8) (unique, 0x100008f4, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d0974 | 106 |
| expr_213 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000904, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_214 | StmtNode | store | 0x3d0978 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x5008, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3d0978 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d0978 | 109 |
| expr_219 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d0978 | 110 |
| expr_221 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d0978 | 111 |
| expr_223 | ExprNode | (unique, 0x10000914, 8) (unique, 0x1000034c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | assignment | 0x3d0978 | 112 |
| expr_225 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x10000914, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d0978 | 113 |
| expr_227 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x1000035c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_228 | StmtNode | assignment | 0x3d0978 | 114 |
| expr_229 | ExprNode | (unique, 0x10000934, 8) (unique, 0x1000092c, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d0978 | 115 |
| expr_231 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000091c, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d0978 | 116 |
| expr_233 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000934, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_234 | StmtNode | store | 0x3d097c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5008, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3d097c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d097c | 119 |
| expr_239 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d097c | 120 |
| expr_241 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3d097c | 121 |
| expr_243 | ExprNode | (unique, 0x10000944, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d097c | 122 |
| expr_245 | ExprNode | (unique, 0x10000954, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d097c | 123 |
| expr_247 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000944, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d097c | 124 |
| expr_249 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_250 | StmtNode | store | 0x3d0980 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (register, 0x5008, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3d0980 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d0980 | 127 |
| expr_255 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d0980 | 128 |
| expr_257 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3d0980 | 129 |
| expr_259 | ExprNode | (unique, 0x10000964, 8) (unique, 0x1000038c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x3d0980 | 130 |
| expr_261 | ExprNode | (unique, 0x1000096c, 8) (unique, 0x10000964, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d0980 | 131 |
| expr_263 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x1000039c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_264 | StmtNode | assignment | 0x3d0980 | 132 |
| expr_265 | ExprNode | (unique, 0x10000984, 8) (unique, 0x1000097c, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3d0980 | 133 |
| expr_267 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000096c, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d0980 | 134 |
| expr_269 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000984, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_270 | StmtNode | store | 0x3d0984 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3d0984 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d0984 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3d0984 | 138 |
| expr_277 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3d0984 | 139 |
| expr_279 | ExprNode | (unique, 0x10000994, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3d0984 | 140 |
| expr_281 | ExprNode | (unique, 0x100009a4, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3d0984 | 141 |
| expr_283 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000994, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3d0984 | 142 |
| expr_285 | ExprNode | (unique, 0x10000084, 8) (unique, 0x100009a4, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_286 | StmtNode | store | 0x3d0988 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3d0988 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d0988 | 145 |
| expr_291 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3d0988 | 146 |
| expr_293 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3d0988 | 147 |
| expr_295 | ExprNode | (unique, 0x100009b4, 8) (unique, 0x100003cc, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_296 | StmtNode | assignment | 0x3d0988 | 148 |
| expr_297 | ExprNode | (unique, 0x100009bc, 8) (unique, 0x100009b4, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3d0988 | 149 |
| expr_299 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x100003dc, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_300 | StmtNode | assignment | 0x3d0988 | 150 |
| expr_301 | ExprNode | (unique, 0x100009d4, 8) (unique, 0x100009cc, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3d0988 | 151 |
| expr_303 | ExprNode | (unique, 0xc400, 8) (unique, 0x100009bc, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3d0988 | 152 |
| expr_305 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x100009d4, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_306 | StmtNode | store | 0x3d098c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3d098c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3d098c | 155 |
| expr_311 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3d098c | 156 |
| expr_313 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3d098c | 157 |
| expr_315 | ExprNode | (unique, 0x100009e4, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3d098c | 158 |
| expr_317 | ExprNode | (unique, 0x100009f4, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3d098c | 159 |
| expr_319 | ExprNode | (unique, 0xc400, 8) (unique, 0x100009e4, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3d098c | 160 |
| expr_321 | ExprNode | (unique, 0x10000094, 8) (unique, 0x100009f4, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_322 | StmtNode | store | 0x3d0990 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x5008, 8) | — | — |
| stmt_324 | StmtNode | store | 0x3d0990 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3d0990 | 163 |
| expr_327 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3d0990 | 164 |
| expr_329 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3d0990 | 165 |
| expr_331 | ExprNode | (unique, 0x10000a04, 8) (unique, 0x1000040c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_332 | StmtNode | assignment | 0x3d0990 | 166 |
| expr_333 | ExprNode | (unique, 0x10000a0c, 8) (unique, 0x10000a04, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3d0990 | 167 |
| expr_335 | ExprNode | (unique, 0x10000a1c, 8) (unique, 0x1000041c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_336 | StmtNode | assignment | 0x3d0990 | 168 |
| expr_337 | ExprNode | (unique, 0x10000a24, 8) (unique, 0x10000a1c, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3d0990 | 169 |
| expr_339 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000a0c, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3d0990 | 170 |
| expr_341 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000a24, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_342 | StmtNode | store | 0x3d0994 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x5008, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3d0994 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3d0994 | 173 |
| expr_347 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3d0994 | 174 |
| expr_349 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3d0994 | 175 |
| expr_351 | ExprNode | (unique, 0x10000a34, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3d0994 | 176 |
| expr_353 | ExprNode | (unique, 0x10000a44, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3d0994 | 177 |
| expr_355 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000a34, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3d0994 | 178 |
| expr_357 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000a44, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_358 | StmtNode | store | 0x3d0998 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x5008, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3d0998 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3d0998 | 181 |
| expr_363 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3d0998 | 182 |
| expr_365 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3d0998 | 183 |
| expr_367 | ExprNode | (unique, 0x10000a54, 8) (unique, 0x1000044c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_368 | StmtNode | assignment | 0x3d0998 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a5c, 8) (unique, 0x10000a54, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3d0998 | 185 |
| expr_371 | ExprNode | (unique, 0x10000a6c, 8) (unique, 0x1000045c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_372 | StmtNode | assignment | 0x3d0998 | 186 |
| expr_373 | ExprNode | (unique, 0x10000a74, 8) (unique, 0x10000a6c, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3d0998 | 187 |
| expr_375 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000a5c, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3d0998 | 188 |
| expr_377 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000a74, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_378 | StmtNode | store | 0x3d099c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x5008, 8) | — | — |
| stmt_380 | StmtNode | store | 0x3d099c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3d099c | 191 |
| expr_383 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3d099c | 192 |
| expr_385 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3d099c | 193 |
| expr_387 | ExprNode | (unique, 0x10000a84, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3d099c | 194 |
| expr_389 | ExprNode | (unique, 0x10000a94, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3d099c | 195 |
| expr_391 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000a84, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3d099c | 196 |
| expr_393 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000a94, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_394 | StmtNode | store | 0x3d09a0 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5008, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3d09a0 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3d09a0 | 199 |
| expr_399 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3d09a0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3d09a0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000aa4, 8) (unique, 0x1000048c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_404 | StmtNode | assignment | 0x3d09a0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000aac, 8) (unique, 0x10000aa4, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3d09a0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000abc, 8) (unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_408 | StmtNode | assignment | 0x3d09a0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000ac4, 8) (unique, 0x10000abc, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3d09a0 | 205 |
| expr_411 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000aac, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3d09a0 | 206 |
| expr_413 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000ac4, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_414 | StmtNode | store | 0x3d09a4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (register, 0x5008, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3d09a4 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3d09a4 | 209 |
| expr_419 | ExprNode | (unique, 0x100004ac, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3d09a4 | 210 |
| expr_421 | ExprNode | (unique, 0x100004bc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3d09a4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000ad4, 8) (unique, 0x100004ac, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3d09a4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000ae4, 8) (unique, 0x100004bc, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3d09a4 | 213 |
| expr_427 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ad4, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3d09a4 | 214 |
| expr_429 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000ae4, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_430 | StmtNode | store | 0x3d09a8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (register, 0x5008, 8) | — | — |
| stmt_432 | StmtNode | store | 0x3d09a8 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3d09a8 | 217 |
| expr_435 | ExprNode | (unique, 0x100004cc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3d09a8 | 218 |
| expr_437 | ExprNode | (unique, 0x100004dc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3d09a8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000af4, 8) (unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_440 | StmtNode | assignment | 0x3d09a8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000afc, 8) (unique, 0x10000af4, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3d09a8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000b0c, 8) (unique, 0x100004dc, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_444 | StmtNode | assignment | 0x3d09a8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000b14, 8) (unique, 0x10000b0c, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3d09a8 | 223 |
| expr_447 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000afc, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3d09a8 | 224 |
| expr_449 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000b14, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_450 | StmtNode | store | 0x3d09ac | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x5008, 8) | — | — |
| stmt_452 | StmtNode | store | 0x3d09ac | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3d09ac | 227 |
| expr_455 | ExprNode | (unique, 0x100004ec, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3d09ac | 228 |
| expr_457 | ExprNode | (unique, 0x100004fc, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3d09ac | 229 |
| expr_459 | ExprNode | (unique, 0x10000b24, 8) (unique, 0x100004ec, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3d09ac | 230 |
| expr_461 | ExprNode | (unique, 0x10000b34, 8) (unique, 0x100004fc, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3d09ac | 231 |
| expr_463 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000b24, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3d09ac | 232 |
| expr_465 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000b34, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_466 | StmtNode | store | 0x3d09b0 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (register, 0x5008, 8) | — | — |
| stmt_468 | StmtNode | store | 0x3d09b0 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3d09b0 | 235 |
| expr_471 | ExprNode | (unique, 0x1000050c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3d09b0 | 236 |
| expr_473 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3d09b0 | 237 |
| expr_475 | ExprNode | (unique, 0x10000b44, 8) (unique, 0x1000050c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_476 | StmtNode | assignment | 0x3d09b0 | 238 |
| expr_477 | ExprNode | (unique, 0x10000b4c, 8) (unique, 0x10000b44, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3d09b0 | 239 |
| expr_479 | ExprNode | (unique, 0x10000b5c, 8) (unique, 0x1000051c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_480 | StmtNode | assignment | 0x3d09b0 | 240 |
| expr_481 | ExprNode | (unique, 0x10000b64, 8) (unique, 0x10000b5c, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3d09b0 | 241 |
| expr_483 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000b4c, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3d09b0 | 242 |
| expr_485 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000b64, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_486 | StmtNode | store | 0x3d09b4 | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5008, 8) | — | — |
| stmt_488 | StmtNode | store | 0x3d09b4 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x3d09b4 | 245 |
| expr_491 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3d09b4 | 246 |
| expr_493 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3d09b4 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d08e8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 1 | 0x3d08e8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb490, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb490, 8) | inferred |
| 2 | 0x3d08f0 | *((unique, 0x100001bc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8) | exact |
| 3 | 0x3d08f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 4 | 0x3d08f0 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3d08f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x3d08f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 7 | 0x3d08fc | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 8 | 0x3d08fc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 9 | 0x3d0904 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x3d0904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4860, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4860, 8) | inferred |
| 11 | 0x3d0908 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 12 | 0x3d0908 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4868, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4868, 8) | inferred |
| 13 | 0x3d0910 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x3d0910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4aa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4aa8, 8) | inferred |
| 15 | 0x3d0914 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 16 | 0x3d0914 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7e8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb7e8, 8) | inferred |
| 17 | 0x3d091c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 18 | 0x3d091c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 19 | 0x3d0924 | *((unique, 0x10000204, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x1, 4) | exact |
| 20 | 0x3d0924 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 21 | 0x3d0924 | (unique, 0x10000204, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3d092c | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 23 | 0x3d092c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 24 | 0x3d092c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3d0940 | *((unique, 0x10000024, 8)) = (const, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x4000, 8) | exact |
| 26 | 0x3d0940 | *((unique, 0xc400, 8)) = (const, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x4000, 8) | exact |
| 27 | 0x3d0940 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 28 | 0x3d0940 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 29 | 0x3d0940 | (unique, 0x10000024, 8) = ptradd((unique, 0x10000224, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000224, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3d0944 | *((unique, 0xe300, 8)) = (const, 0x8000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x8000, 8) | exact |
| 31 | 0x3d0944 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 32 | 0x3d094c | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3ff0000000000000, 8), (const, 0x8, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3ff0000000000000, 8), (const, 0x8, 1) | inferred |
| 33 | 0x3d0954 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 34 | 0x3d0954 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4878, 8) | inferred |
| 35 | 0x3d0958 | *((unique, 0x1000002c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8) | exact |
| 36 | 0x3d0958 | *((unique, 0x10000254, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (register, 0x5000, 8) | exact |
| 37 | 0x3d0958 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 38 | 0x3d0958 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 39 | 0x3d0958 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 40 | 0x3d0958 | (unique, 0x10000254, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3d0958 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 42 | 0x3d0958 | (unique, 0xc400, 8) = ptradd((unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 43 | 0x3d0958 | (unique, 0x100007fc, 8) = ptradd((unique, 0x1000025c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100007fc, 8) | (unique, 0x1000025c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 44 | 0x3d0958 | (unique, 0x10000804, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0x100007fc, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3d0958 | (unique, 0x1000002c, 8) = ptradd((unique, 0x10000804, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000804, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3d095c | *((unique, 0x10000034, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8) | exact |
| 47 | 0x3d095c | *((unique, 0x10000274, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000274, 8), (register, 0x5000, 8) | exact |
| 48 | 0x3d095c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 49 | 0x3d095c | (unique, 0x10000274, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3d095c | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 51 | 0x3d095c | (unique, 0x10000814, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3d095c | (unique, 0x10000034, 8) = ptradd((unique, 0x10000814, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000814, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3d0960 | *((unique, 0x1000003c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8) | exact |
| 54 | 0x3d0960 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 55 | 0x3d0960 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 56 | 0x3d0960 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 57 | 0x3d0960 | (unique, 0x10000824, 8) = ptradd((unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000824, 8) | (unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 58 | 0x3d0960 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (unique, 0x10000824, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3d0960 | (unique, 0x1000083c, 8) = ptradd((unique, 0x1000029c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x1000083c, 8) | (unique, 0x1000029c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 60 | 0x3d0960 | (unique, 0x10000844, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x0, 8)) | (unique, 0x10000844, 8) | (unique, 0x1000083c, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3d0960 | (unique, 0xc400, 8) = ptradd((unique, 0x1000082c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000082c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3d0960 | (unique, 0x1000003c, 8) = ptradd((unique, 0x10000844, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000844, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3d0964 | *((unique, 0x10000044, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5008, 8) | exact |
| 64 | 0x3d0964 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 65 | 0x3d0964 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 66 | 0x3d0964 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 67 | 0x3d0964 | (unique, 0x10000854, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x10000854, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3d0964 | (unique, 0x10000864, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x10000864, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3d0964 | (unique, 0xc400, 8) = ptradd((unique, 0x10000854, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000854, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3d0964 | (unique, 0x10000044, 8) = ptradd((unique, 0x10000864, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000864, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3d0968 | *((unique, 0x1000004c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5008, 8) | exact |
| 72 | 0x3d0968 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 73 | 0x3d0968 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 74 | 0x3d0968 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 75 | 0x3d0968 | (unique, 0x10000874, 8) = ptradd((unique, 0x100002cc, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000874, 8) | (unique, 0x100002cc, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 76 | 0x3d0968 | (unique, 0x1000087c, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x0, 8)) | (unique, 0x1000087c, 8) | (unique, 0x10000874, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3d0968 | (unique, 0x1000088c, 8) = ptradd((unique, 0x100002dc, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x1000088c, 8) | (unique, 0x100002dc, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 78 | 0x3d0968 | (unique, 0x10000894, 8) = ptrsub((unique, 0x1000088c, 8), (const, 0x0, 8)) | (unique, 0x10000894, 8) | (unique, 0x1000088c, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3d0968 | (unique, 0xc400, 8) = ptradd((unique, 0x1000087c, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000087c, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3d0968 | (unique, 0x1000004c, 8) = ptradd((unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3d096c | *((unique, 0x10000054, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x5008, 8) | exact |
| 82 | 0x3d096c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 83 | 0x3d096c | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 84 | 0x3d096c | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 85 | 0x3d096c | (unique, 0x100008a4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100008a4, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3d096c | (unique, 0x100008b4, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x100008b4, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3d096c | (unique, 0xc400, 8) = ptradd((unique, 0x100008a4, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100008a4, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3d096c | (unique, 0x10000054, 8) = ptradd((unique, 0x100008b4, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x100008b4, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 89 | 0x3d0970 | *((unique, 0x1000005c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (register, 0x5008, 8) | exact |
| 90 | 0x3d0970 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 91 | 0x3d0970 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 92 | 0x3d0970 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 93 | 0x3d0970 | (unique, 0x100008c4, 8) = ptradd((unique, 0x1000030c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100008c4, 8) | (unique, 0x1000030c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 94 | 0x3d0970 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100008c4, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3d0970 | (unique, 0x100008dc, 8) = ptradd((unique, 0x1000031c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100008dc, 8) | (unique, 0x1000031c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 96 | 0x3d0970 | (unique, 0x100008e4, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x0, 8)) | (unique, 0x100008e4, 8) | (unique, 0x100008dc, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3d0970 | (unique, 0xc400, 8) = ptradd((unique, 0x100008cc, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100008cc, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3d0970 | (unique, 0x1000005c, 8) = ptradd((unique, 0x100008e4, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100008e4, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3d0974 | *((unique, 0x10000064, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x5008, 8) | exact |
| 100 | 0x3d0974 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 101 | 0x3d0974 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 102 | 0x3d0974 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 103 | 0x3d0974 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x100008f4, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3d0974 | (unique, 0x10000904, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000904, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3d0974 | (unique, 0xc400, 8) = ptradd((unique, 0x100008f4, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100008f4, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 106 | 0x3d0974 | (unique, 0x10000064, 8) = ptradd((unique, 0x10000904, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000904, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3d0978 | *((unique, 0x1000006c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x5008, 8) | exact |
| 108 | 0x3d0978 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 109 | 0x3d0978 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 110 | 0x3d0978 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 111 | 0x3d0978 | (unique, 0x10000914, 8) = ptradd((unique, 0x1000034c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000914, 8) | (unique, 0x1000034c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 112 | 0x3d0978 | (unique, 0x1000091c, 8) = ptrsub((unique, 0x10000914, 8), (const, 0x0, 8)) | (unique, 0x1000091c, 8) | (unique, 0x10000914, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3d0978 | (unique, 0x1000092c, 8) = ptradd((unique, 0x1000035c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x1000092c, 8) | (unique, 0x1000035c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 114 | 0x3d0978 | (unique, 0x10000934, 8) = ptrsub((unique, 0x1000092c, 8), (const, 0x0, 8)) | (unique, 0x10000934, 8) | (unique, 0x1000092c, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3d0978 | (unique, 0xc400, 8) = ptradd((unique, 0x1000091c, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000091c, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3d0978 | (unique, 0x1000006c, 8) = ptradd((unique, 0x10000934, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000934, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 117 | 0x3d097c | *((unique, 0x10000074, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5008, 8) | exact |
| 118 | 0x3d097c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 119 | 0x3d097c | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 120 | 0x3d097c | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 121 | 0x3d097c | (unique, 0x10000944, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x10000944, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3d097c | (unique, 0x10000954, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x10000954, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3d097c | (unique, 0xc400, 8) = ptradd((unique, 0x10000944, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000944, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3d097c | (unique, 0x10000074, 8) = ptradd((unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3d0980 | *((unique, 0x1000007c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (register, 0x5008, 8) | exact |
| 126 | 0x3d0980 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 127 | 0x3d0980 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 128 | 0x3d0980 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 129 | 0x3d0980 | (unique, 0x10000964, 8) = ptradd((unique, 0x1000038c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000964, 8) | (unique, 0x1000038c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 130 | 0x3d0980 | (unique, 0x1000096c, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x0, 8)) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3d0980 | (unique, 0x1000097c, 8) = ptradd((unique, 0x1000039c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x1000097c, 8) | (unique, 0x1000039c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 132 | 0x3d0980 | (unique, 0x10000984, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x0, 8)) | (unique, 0x10000984, 8) | (unique, 0x1000097c, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3d0980 | (unique, 0xc400, 8) = ptradd((unique, 0x1000096c, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000096c, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3d0980 | (unique, 0x1000007c, 8) = ptradd((unique, 0x10000984, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000984, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3d0984 | *((unique, 0x10000084, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8) | exact |
| 136 | 0x3d0984 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 137 | 0x3d0984 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 138 | 0x3d0984 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 139 | 0x3d0984 | (unique, 0x10000994, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x10000994, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3d0984 | (unique, 0x100009a4, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100009a4, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3d0984 | (unique, 0xc400, 8) = ptradd((unique, 0x10000994, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000994, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3d0984 | (unique, 0x10000084, 8) = ptradd((unique, 0x100009a4, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (unique, 0x100009a4, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3d0988 | *((unique, 0x1000008c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8) | exact |
| 144 | 0x3d0988 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 145 | 0x3d0988 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 146 | 0x3d0988 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 147 | 0x3d0988 | (unique, 0x100009b4, 8) = ptradd((unique, 0x100003cc, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100003cc, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 148 | 0x3d0988 | (unique, 0x100009bc, 8) = ptrsub((unique, 0x100009b4, 8), (const, 0x0, 8)) | (unique, 0x100009bc, 8) | (unique, 0x100009b4, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3d0988 | (unique, 0x100009cc, 8) = ptradd((unique, 0x100003dc, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100009cc, 8) | (unique, 0x100003dc, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 150 | 0x3d0988 | (unique, 0x100009d4, 8) = ptrsub((unique, 0x100009cc, 8), (const, 0x0, 8)) | (unique, 0x100009d4, 8) | (unique, 0x100009cc, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3d0988 | (unique, 0xc400, 8) = ptradd((unique, 0x100009bc, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100009bc, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 152 | 0x3d0988 | (unique, 0x1000008c, 8) = ptradd((unique, 0x100009d4, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (unique, 0x100009d4, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3d098c | *((unique, 0x10000094, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8) | exact |
| 154 | 0x3d098c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 155 | 0x3d098c | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 156 | 0x3d098c | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 157 | 0x3d098c | (unique, 0x100009e4, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100009e4, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3d098c | (unique, 0x100009f4, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x100009f4, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3d098c | (unique, 0xc400, 8) = ptradd((unique, 0x100009e4, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100009e4, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 160 | 0x3d098c | (unique, 0x10000094, 8) = ptradd((unique, 0x100009f4, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (unique, 0x100009f4, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3d0990 | *((unique, 0x1000009c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x5008, 8) | exact |
| 162 | 0x3d0990 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 163 | 0x3d0990 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 164 | 0x3d0990 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 165 | 0x3d0990 | (unique, 0x10000a04, 8) = ptradd((unique, 0x1000040c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000a04, 8) | (unique, 0x1000040c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 166 | 0x3d0990 | (unique, 0x10000a0c, 8) = ptrsub((unique, 0x10000a04, 8), (const, 0x0, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x10000a04, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3d0990 | (unique, 0x10000a1c, 8) = ptradd((unique, 0x1000041c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x1000041c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 168 | 0x3d0990 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x10000a1c, 8), (const, 0x0, 8)) | (unique, 0x10000a24, 8) | (unique, 0x10000a1c, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3d0990 | (unique, 0xc400, 8) = ptradd((unique, 0x10000a0c, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000a0c, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3d0990 | (unique, 0x1000009c, 8) = ptradd((unique, 0x10000a24, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000a24, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3d0994 | *((unique, 0x100000a4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x5008, 8) | exact |
| 172 | 0x3d0994 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 173 | 0x3d0994 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 174 | 0x3d0994 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 175 | 0x3d0994 | (unique, 0x10000a34, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3d0994 | (unique, 0x10000a44, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x10000a44, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3d0994 | (unique, 0xc400, 8) = ptradd((unique, 0x10000a34, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000a34, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 178 | 0x3d0994 | (unique, 0x100000a4, 8) = ptradd((unique, 0x10000a44, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000a44, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 179 | 0x3d0998 | *((unique, 0x100000ac, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x5008, 8) | exact |
| 180 | 0x3d0998 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 181 | 0x3d0998 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 182 | 0x3d0998 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 183 | 0x3d0998 | (unique, 0x10000a54, 8) = ptradd((unique, 0x1000044c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000a54, 8) | (unique, 0x1000044c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 184 | 0x3d0998 | (unique, 0x10000a5c, 8) = ptrsub((unique, 0x10000a54, 8), (const, 0x0, 8)) | (unique, 0x10000a5c, 8) | (unique, 0x10000a54, 8), (const, 0x0, 8) | inferred |
| 185 | 0x3d0998 | (unique, 0x10000a6c, 8) = ptradd((unique, 0x1000045c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x1000045c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 186 | 0x3d0998 | (unique, 0x10000a74, 8) = ptrsub((unique, 0x10000a6c, 8), (const, 0x0, 8)) | (unique, 0x10000a74, 8) | (unique, 0x10000a6c, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3d0998 | (unique, 0xc400, 8) = ptradd((unique, 0x10000a5c, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000a5c, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 188 | 0x3d0998 | (unique, 0x100000ac, 8) = ptradd((unique, 0x10000a74, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000a74, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 189 | 0x3d099c | *((unique, 0x100000b4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x5008, 8) | exact |
| 190 | 0x3d099c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 191 | 0x3d099c | (unique, 0x1000046c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000046c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 192 | 0x3d099c | (unique, 0x1000047c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 193 | 0x3d099c | (unique, 0x10000a84, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x10000a84, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3d099c | (unique, 0x10000a94, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3d099c | (unique, 0xc400, 8) = ptradd((unique, 0x10000a84, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000a84, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3d099c | (unique, 0x100000b4, 8) = ptradd((unique, 0x10000a94, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000a94, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3d09a0 | *((unique, 0x100000bc, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5008, 8) | exact |
| 198 | 0x3d09a0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 199 | 0x3d09a0 | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 200 | 0x3d09a0 | (unique, 0x1000049c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000049c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 201 | 0x3d09a0 | (unique, 0x10000aa4, 8) = ptradd((unique, 0x1000048c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x1000048c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 202 | 0x3d09a0 | (unique, 0x10000aac, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x0, 8)) | (unique, 0x10000aac, 8) | (unique, 0x10000aa4, 8), (const, 0x0, 8) | inferred |
| 203 | 0x3d09a0 | (unique, 0x10000abc, 8) = ptradd((unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000abc, 8) | (unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 204 | 0x3d09a0 | (unique, 0x10000ac4, 8) = ptrsub((unique, 0x10000abc, 8), (const, 0x0, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x10000abc, 8), (const, 0x0, 8) | inferred |
| 205 | 0x3d09a0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000aac, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000aac, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3d09a0 | (unique, 0x100000bc, 8) = ptradd((unique, 0x10000ac4, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000ac4, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 207 | 0x3d09a4 | *((unique, 0x100000c4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (register, 0x5008, 8) | exact |
| 208 | 0x3d09a4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 209 | 0x3d09a4 | (unique, 0x100004ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004ac, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 210 | 0x3d09a4 | (unique, 0x100004bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004bc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 211 | 0x3d09a4 | (unique, 0x10000ad4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3d09a4 | (unique, 0x10000ae4, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 213 | 0x3d09a4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ad4, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ad4, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 214 | 0x3d09a4 | (unique, 0x100000c4, 8) = ptradd((unique, 0x10000ae4, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000ae4, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 215 | 0x3d09a8 | *((unique, 0x100000cc, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (register, 0x5008, 8) | exact |
| 216 | 0x3d09a8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 217 | 0x3d09a8 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 218 | 0x3d09a8 | (unique, 0x100004dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 219 | 0x3d09a8 | (unique, 0x10000af4, 8) = ptradd((unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000af4, 8) | (unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 220 | 0x3d09a8 | (unique, 0x10000afc, 8) = ptrsub((unique, 0x10000af4, 8), (const, 0x0, 8)) | (unique, 0x10000afc, 8) | (unique, 0x10000af4, 8), (const, 0x0, 8) | inferred |
| 221 | 0x3d09a8 | (unique, 0x10000b0c, 8) = ptradd((unique, 0x100004dc, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x100004dc, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 222 | 0x3d09a8 | (unique, 0x10000b14, 8) = ptrsub((unique, 0x10000b0c, 8), (const, 0x0, 8)) | (unique, 0x10000b14, 8) | (unique, 0x10000b0c, 8), (const, 0x0, 8) | inferred |
| 223 | 0x3d09a8 | (unique, 0xc400, 8) = ptradd((unique, 0x10000afc, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000afc, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 224 | 0x3d09a8 | (unique, 0x100000cc, 8) = ptradd((unique, 0x10000b14, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000b14, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 225 | 0x3d09ac | *((unique, 0x100000d4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x5008, 8) | exact |
| 226 | 0x3d09ac | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 227 | 0x3d09ac | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 228 | 0x3d09ac | (unique, 0x100004fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 229 | 0x3d09ac | (unique, 0x10000b24, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x10000b24, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 230 | 0x3d09ac | (unique, 0x10000b34, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x10000b34, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 231 | 0x3d09ac | (unique, 0xc400, 8) = ptradd((unique, 0x10000b24, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000b24, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 232 | 0x3d09ac | (unique, 0x100000d4, 8) = ptradd((unique, 0x10000b34, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000b34, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3d09b0 | *((unique, 0x100000dc, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (register, 0x5008, 8) | exact |
| 234 | 0x3d09b0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 235 | 0x3d09b0 | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 236 | 0x3d09b0 | (unique, 0x1000051c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 237 | 0x3d09b0 | (unique, 0x10000b44, 8) = ptradd((unique, 0x1000050c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000b44, 8) | (unique, 0x1000050c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 238 | 0x3d09b0 | (unique, 0x10000b4c, 8) = ptrsub((unique, 0x10000b44, 8), (const, 0x0, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x10000b44, 8), (const, 0x0, 8) | inferred |
| 239 | 0x3d09b0 | (unique, 0x10000b5c, 8) = ptradd((unique, 0x1000051c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x1000051c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 240 | 0x3d09b0 | (unique, 0x10000b64, 8) = ptrsub((unique, 0x10000b5c, 8), (const, 0x0, 8)) | (unique, 0x10000b64, 8) | (unique, 0x10000b5c, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3d09b0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000b4c, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000b4c, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 242 | 0x3d09b0 | (unique, 0x100000dc, 8) = ptradd((unique, 0x10000b64, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000b64, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 243 | 0x3d09b4 | *((unique, 0x100000e4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5008, 8) | exact |
| 244 | 0x3d09b4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 245 | 0x3d09b4 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000052c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 246 | 0x3d09b4 | (unique, 0x1000053c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 247 | 0x3d09b4 | (unique, 0x10000b74, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x10000b74, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 248 | 0x3d09b4 | (unique, 0x10000b84, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x10000b84, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 249 | 0x3d09b4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000b74, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000b74, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 250 | 0x3d09b4 | (unique, 0x100000e4, 8) = ptradd((unique, 0x10000b84, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000b84, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3d09b8 | *((unique, 0x100000ec, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x5008, 8) | exact |
| 252 | 0x3d09b8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 253 | 0x3d09b8 | (unique, 0x1000054c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000054c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 254 | 0x3d09b8 | (unique, 0x1000055c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 255 | 0x3d09b8 | (unique, 0x10000b94, 8) = ptradd((unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000b94, 8) | (unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 256 | 0x3d09b8 | (unique, 0x10000b9c, 8) = ptrsub((unique, 0x10000b94, 8), (const, 0x0, 8)) | (unique, 0x10000b9c, 8) | (unique, 0x10000b94, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3d09b8 | (unique, 0x10000bac, 8) = ptradd((unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000bac, 8) | (unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 258 | 0x3d09b8 | (unique, 0x10000bb4, 8) = ptrsub((unique, 0x10000bac, 8), (const, 0x0, 8)) | (unique, 0x10000bb4, 8) | (unique, 0x10000bac, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3d09b8 | (unique, 0xc400, 8) = ptradd((unique, 0x10000b9c, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000b9c, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 260 | 0x3d09b8 | (unique, 0x100000ec, 8) = ptradd((unique, 0x10000bb4, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000bb4, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3d09bc | *((unique, 0x100000f4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x5008, 8) | exact |
| 262 | 0x3d09bc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 263 | 0x3d09bc | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 264 | 0x3d09bc | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 265 | 0x3d09bc | (unique, 0x10000bc4, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000bc4, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3d09bc | (unique, 0x10000bd4, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3d09bc | (unique, 0xc400, 8) = ptradd((unique, 0x10000bc4, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000bc4, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 268 | 0x3d09bc | (unique, 0x100000f4, 8) = ptradd((unique, 0x10000bd4, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000bd4, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 269 | 0x3d09c0 | *((unique, 0x100000fc, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x5008, 8) | exact |
| 270 | 0x3d09c0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 271 | 0x3d09c0 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 272 | 0x3d09c0 | (unique, 0x1000059c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 273 | 0x3d09c0 | (unique, 0x10000be4, 8) = ptradd((unique, 0x1000058c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000be4, 8) | (unique, 0x1000058c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 274 | 0x3d09c0 | (unique, 0x10000bec, 8) = ptrsub((unique, 0x10000be4, 8), (const, 0x0, 8)) | (unique, 0x10000bec, 8) | (unique, 0x10000be4, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3d09c0 | (unique, 0x10000bfc, 8) = ptradd((unique, 0x1000059c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x1000059c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 276 | 0x3d09c0 | (unique, 0x10000c04, 8) = ptrsub((unique, 0x10000bfc, 8), (const, 0x0, 8)) | (unique, 0x10000c04, 8) | (unique, 0x10000bfc, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3d09c0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000bec, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000bec, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3d09c0 | (unique, 0x100000fc, 8) = ptradd((unique, 0x10000c04, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000c04, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 279 | 0x3d09c4 | *((unique, 0x10000104, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (register, 0x5008, 8) | exact |
| 280 | 0x3d09c4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 281 | 0x3d09c4 | (unique, 0x100005ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 282 | 0x3d09c4 | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 283 | 0x3d09c4 | (unique, 0x10000c14, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x10000c14, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3d09c4 | (unique, 0x10000c24, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 8)) | (unique, 0x10000c24, 8) | (unique, 0x100005bc, 8), (const, 0x0, 8) | inferred |
| 285 | 0x3d09c4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000c14, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000c14, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3d09c4 | (unique, 0x10000104, 8) = ptradd((unique, 0x10000c24, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000c24, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 287 | 0x3d09c8 | *((unique, 0x1000010c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5008, 8) | exact |
| 288 | 0x3d09c8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 289 | 0x3d09c8 | (unique, 0x100005cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100005cc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 290 | 0x3d09c8 | (unique, 0x100005dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100005dc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 291 | 0x3d09c8 | (unique, 0x10000c34, 8) = ptradd((unique, 0x100005cc, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000c34, 8) | (unique, 0x100005cc, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 292 | 0x3d09c8 | (unique, 0x10000c3c, 8) = ptrsub((unique, 0x10000c34, 8), (const, 0x0, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x10000c34, 8), (const, 0x0, 8) | inferred |
| 293 | 0x3d09c8 | (unique, 0x10000c4c, 8) = ptradd((unique, 0x100005dc, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x100005dc, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 294 | 0x3d09c8 | (unique, 0x10000c54, 8) = ptrsub((unique, 0x10000c4c, 8), (const, 0x0, 8)) | (unique, 0x10000c54, 8) | (unique, 0x10000c4c, 8), (const, 0x0, 8) | inferred |
| 295 | 0x3d09c8 | (unique, 0xc400, 8) = ptradd((unique, 0x10000c3c, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000c3c, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 296 | 0x3d09c8 | (unique, 0x1000010c, 8) = ptradd((unique, 0x10000c54, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000c54, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 297 | 0x3d09cc | *((unique, 0x10000114, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x5008, 8) | exact |
| 298 | 0x3d09cc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 299 | 0x3d09cc | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 300 | 0x3d09cc | (unique, 0x100005fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100005fc, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 301 | 0x3d09cc | (unique, 0x10000c64, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x0, 8)) | (unique, 0x10000c64, 8) | (unique, 0x100005ec, 8), (const, 0x0, 8) | inferred |
| 302 | 0x3d09cc | (unique, 0x10000c74, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x10000c74, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 303 | 0x3d09cc | (unique, 0xc400, 8) = ptradd((unique, 0x10000c64, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000c64, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 304 | 0x3d09cc | (unique, 0x10000114, 8) = ptradd((unique, 0x10000c74, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000c74, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 305 | 0x3d09d0 | *((unique, 0x1000011c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (register, 0x5008, 8) | exact |
| 306 | 0x3d09d0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 307 | 0x3d09d0 | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 308 | 0x3d09d0 | (unique, 0x1000061c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000061c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 309 | 0x3d09d0 | (unique, 0x10000c84, 8) = ptradd((unique, 0x1000060c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000c84, 8) | (unique, 0x1000060c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 310 | 0x3d09d0 | (unique, 0x10000c8c, 8) = ptrsub((unique, 0x10000c84, 8), (const, 0x0, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x10000c84, 8), (const, 0x0, 8) | inferred |
| 311 | 0x3d09d0 | (unique, 0x10000c9c, 8) = ptradd((unique, 0x1000061c, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x1000061c, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 312 | 0x3d09d0 | (unique, 0x10000ca4, 8) = ptrsub((unique, 0x10000c9c, 8), (const, 0x0, 8)) | (unique, 0x10000ca4, 8) | (unique, 0x10000c9c, 8), (const, 0x0, 8) | inferred |
| 313 | 0x3d09d0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000c8c, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000c8c, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 314 | 0x3d09d0 | (unique, 0x1000011c, 8) = ptradd((unique, 0x10000ca4, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000ca4, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 315 | 0x3d09d4 | *((unique, 0x10000124, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (register, 0x5008, 8) | exact |
| 316 | 0x3d09d4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 317 | 0x3d09d4 | (unique, 0x1000062c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000062c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 318 | 0x3d09d4 | (unique, 0x1000063c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000063c, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 319 | 0x3d09d4 | (unique, 0x10000cb4, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x0, 8)) | (unique, 0x10000cb4, 8) | (unique, 0x1000062c, 8), (const, 0x0, 8) | inferred |
| 320 | 0x3d09d4 | (unique, 0x10000cc4, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x0, 8)) | (unique, 0x10000cc4, 8) | (unique, 0x1000063c, 8), (const, 0x0, 8) | inferred |
| 321 | 0x3d09d4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000cb4, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000cb4, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3d09d4 | (unique, 0x10000124, 8) = ptradd((unique, 0x10000cc4, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000cc4, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 323 | 0x3d09d8 | *((unique, 0x10000654, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000654, 8), (const, 0x0, 1) | exact |
| 324 | 0x3d09d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 325 | 0x3d09d8 | (unique, 0x10000654, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 326 | 0x3d09e0 | *((unique, 0x10000664, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x0, 4) | exact |
| 327 | 0x3d09e0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 328 | 0x3d09e0 | (unique, 0x10000664, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 329 | 0x3d09e8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 330 | 0x3d09e8 | (unique, 0x1000066c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 331 | 0x3d09e8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000066c, 8), (const, 0x10, 8) | inferred |
| 332 | 0x3d09f0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 333 | 0x3d09f0 | (unique, 0x1000067c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000067c, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 334 | 0x3d09f0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000067c, 8), (const, 0x8, 8) | inferred |
| 335 | 0x3d09f8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 336 | 0x3d09f8 | (unique, 0x1000068c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000068c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 337 | 0x3d09f8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000068c, 8), (const, 0x18, 8) | inferred |
| 338 | 0x3d0a08 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 339 | 0x3d0a08 | (unique, 0x1000069c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000069c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 340 | 0x3d0a08 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x58, 8)) | (unique, 0xe300, 8) | (unique, 0x1000069c, 8), (const, 0x58, 8) | inferred |
| 341 | 0x3d0a14 | *((unique, 0x1000012c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 8) | exact |
| 342 | 0x3d0a14 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 343 | 0x3d0a14 | (unique, 0x100006ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100006ac, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 344 | 0x3d0a14 | (unique, 0x100006bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100006bc, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 345 | 0x3d0a14 | (unique, 0x285300, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x48, 8)) | (unique, 0x285300, 8) | (unique, 0x100006ac, 8), (const, 0x48, 8) | inferred |
| 346 | 0x3d0a14 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x50, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100006bc, 8), (const, 0x50, 8) | inferred |
| 347 | 0x3d0a1c | (unique, 0x100006cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100006cc, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 348 | 0x3d0a1c | (unique, 0x24100, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100006cc, 8), (const, 0x8, 8) | inferred |
| 349 | 0x3d0a28 | *((unique, 0x10000134, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 8) | exact |
| 350 | 0x3d0a28 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 351 | 0x3d0a28 | (unique, 0x100006dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100006dc, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 352 | 0x3d0a28 | (unique, 0x100006ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100006ec, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 353 | 0x3d0a28 | (unique, 0x285300, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x38, 8)) | (unique, 0x285300, 8) | (unique, 0x100006dc, 8), (const, 0x38, 8) | inferred |
| 354 | 0x3d0a28 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x40, 8)) | (unique, 0x10000134, 8) | (unique, 0x100006ec, 8), (const, 0x40, 8) | inferred |
| 355 | 0x3d0a2c | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x68, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 356 | 0x3d0a40 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 357 | 0x3d0a44 | *((unique, 0x1000013c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 8) | exact |
| 358 | 0x3d0a44 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 359 | 0x3d0a44 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xb810, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xb810, 8) | inferred |
| 360 | 0x3d0a44 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb818, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0xb818, 8) | inferred |
| 361 | 0x3d0a48 | *((unique, 0x10000f5c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f5c, 8), (const, 0x0, 4) | exact |
| 362 | 0x3d0a48 | (unique, 0x10000f5c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0x10000f5c, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 363 | 0x3d0a48 | (unique, 0x10000f64, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6cc, 8)) | (unique, 0x10000f64, 8) | (register, 0x4000, 8), (const, 0xb6cc, 8) | inferred |
| 364 | 0x3d0a48 | *((unique, 0x10000f64, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f64, 8), (const, 0x1, 4) | exact |
| 365 | 0x3d0a4c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 366 | 0x3d0a4c | if ((unique, 0x31600, 1)) goto (ram, 0x3d0a60, 1) |  | (ram, 0x3d0a60, 1), (unique, 0x31600, 1) | inferred |
| 367 | 0x3d0a58 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (const, 0x150, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (c... | inferred |
| 368 | 0x3d0a5c | branch((ram, 0x3d0aa0, 1)) |  | (ram, 0x3d0aa0, 1) | inferred |
| 369 | 0x3d0a7c | *((unique, 0xe300, 8)) = (const, 0x3ff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3ff0000000000000, 8) | exact |
| 370 | 0x3d0a7c | (unique, 0x1000071c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000071c, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 371 | 0x3d0a7c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x130, 8)) | (unique, 0xe300, 8) | (unique, 0x1000071c, 8), (const, 0x130, 8) | inferred |
| 372 | 0x3d0a80 | *((unique, 0x1000072c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072c, 8), (const, 0x0, 4) | exact |
| 373 | 0x3d0a80 | (unique, 0x1000072c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 374 | 0x3d0a84 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 375 | 0x3d0a84 | (unique, 0x10000734, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000734, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 376 | 0x3d0a84 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x128, 8)) | (unique, 0xe300, 8) | (unique, 0x10000734, 8), (const, 0x128, 8) | inferred |
| 377 | 0x3d0a88 | *((unique, 0x1000014c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 8) | exact |
| 378 | 0x3d0a88 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 379 | 0x3d0a88 | (unique, 0x10000744, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000744, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 380 | 0x3d0a88 | (unique, 0x10000754, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000754, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 381 | 0x3d0a88 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x28, 8)) | (unique, 0xc400, 8) | (unique, 0x10000744, 8), (const, 0x28, 8) | inferred |
| 382 | 0x3d0a88 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x30, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000754, 8), (const, 0x30, 8) | inferred |
| 383 | 0x3d0a8c | *((unique, 0x10000154, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 8) | exact |
| 384 | 0x3d0a8c | *((unique, 0x10000f74, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f74, 8), (const, 0x0, 4) | exact |
| 385 | 0x3d0a8c | (unique, 0x10000774, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000774, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 386 | 0x3d0a8c | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x20, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000774, 8), (const, 0x20, 8) | inferred |
| 387 | 0x3d0a8c | (unique, 0x10000f6c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000f6c, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 388 | 0x3d0a8c | (unique, 0x10000f74, 8) = ptrsub((unique, 0x10000f6c, 8), (const, 0x18, 8)) | (unique, 0x10000f74, 8) | (unique, 0x10000f6c, 8), (const, 0x18, 8) | inferred |
| 389 | 0x3d0a8c | (unique, 0x10000f7c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000f7c, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 390 | 0x3d0a8c | (unique, 0x10000f84, 8) = ptrsub((unique, 0x10000f7c, 8), (const, 0x1c, 8)) | (unique, 0x10000f84, 8) | (unique, 0x10000f7c, 8), (const, 0x1c, 8) | inferred |
| 391 | 0x3d0a8c | *((unique, 0x10000f84, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f84, 8), (const, 0x0, 4) | exact |
| 392 | 0x3d0a90 | *((unique, 0x1000015c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 8) | exact |
| 393 | 0x3d0a90 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 394 | 0x3d0a90 | (unique, 0x10000784, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000784, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 395 | 0x3d0a90 | (unique, 0x10000794, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000794, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 396 | 0x3d0a90 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000784, 8), (const, 0x8, 8) | inferred |
| 397 | 0x3d0a90 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x10, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000794, 8), (const, 0x10, 8) | inferred |
| 398 | 0x3d0a94 | *((unique, 0xe300, 8)) = (const, 0x400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x400, 8) | exact |
| 399 | 0x3d0a94 | (unique, 0x100007a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100007a4, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 400 | 0x3d0a94 | (unique, 0xe300, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x138, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a4, 8), (const, 0x138, 8) | inferred |
| 401 | 0x3d0a98 | *((unique, 0xe300, 8)) = (const, 0x4, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 8) | exact |
| 402 | 0x3d0a98 | (unique, 0x100007b4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100007b4, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 403 | 0x3d0a98 | (unique, 0xe300, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x148, 8)) | (unique, 0xe300, 8) | (unique, 0x100007b4, 8), (const, 0x148, 8) | inferred |
| 404 | 0x3d0a9c | (ram, 0x3cfb80, 8)((unique, 0x24100, 8)) |  | (ram, 0x3cfb80, 8), (unique, 0x24100, 8) | inferred |
| 405 | 0x3d0aa8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 406 | 0x3d0aa8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 407 | 0x3d0aac | (ram, 0x3d0bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | inferred |
| 408 | 0x3d0ab8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 409 | 0x3d0ab8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x93f0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x93f0, 8) | inferred |
| 410 | 0x3d0abc | *((unique, 0x10000144, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 8) | exact |
| 411 | 0x3d0abc | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 412 | 0x3d0abc | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x9400, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x9400, 8) | inferred |
| 413 | 0x3d0abc | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x9408, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x9408, 8) | inferred |
| 414 | 0x3d0ac8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3d08d0\n0x3d0a4c"]
    BB1["Block 1\n0x3d0a60\n0x3d0a9c"]
    BB2["Block 2\n0x3d0a50\n0x3d0a5c"]
    BB3["Block 3\n0x3d0aa0\n0x3d0ac8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d08d0 | 0x3d0a4c | 0 | 2 |
| 1 | 0x3d0a60 | 0x3d0a9c | 1 | 1 |
| 2 | 0x3d0a50 | 0x3d0a5c | 1 | 1 |
| 3 | 0x3d0aa0 | 0x3d0ac8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3d08d0\n0x3d0a4f"]
    BB1["Block 1\n0x3d0a50\n0x3d0a5f"]
    BB2["Block 2\n0x3d0a60\n0x3d0a9f"]
    BB3["Block 3\n0x3d0aa0\n0x3d0acb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d08d0 | 0x3d0a4f | 96 |
| 1 | 0x3d0a50 | 0x3d0a5f | 4 |
| 2 | 0x3d0a60 | 0x3d0a9f | 16 |
| 3 | 0x3d0aa0 | 0x3d0acb | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | mp | mpg123_pars * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x10000274, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0xc400, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_init_par["INT123_frame_init_par"]
    INT123_frame_init_caller["INT123_frame_init"]
    INT123_frame_init_caller --> INT123_frame_init_par
    mpg123_parnew_caller["mpg123_parnew"]
    mpg123_parnew_caller --> INT123_frame_init_par
    None_callee[""]
    INT123_frame_init_par -->|"call"| None_callee
    memset_callee["memset"]
    INT123_frame_init_par -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    INT123_frame_init_par -->|"call"| memcpy_callee
    mpg123_fmt_all_callee["mpg123_fmt_all"]
    INT123_frame_init_par -->|"call"| mpg123_fmt_all_callee
    frame_fixed_reset_callee["frame_fixed_reset"]
    INT123_frame_init_par -->|"call"| frame_fixed_reset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_frame_init` | `—` | `0x3d08c8` |
| `mpg123_parnew` | `—` | `0x3db680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x3d094c` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d0a2c` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3d0a58` | No | Yes | memcpy |
| `mpg123_fmt_all` | `—` | `0x3cfb80` | `0x3d0a9c` | No | No |  |
| `frame_fixed_reset` | `—` | `0x3d0bd0` | `0x3d0aac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b940` | — | — | INDIRECTION | No | Yes |
| `0x89aea0` | — | — | DATA | No | Yes |
| `0x3db6d0` | mpg123_parnew | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d08cc` | INT123_frame_init | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_frame_init_par | — | WRITE | Yes | Yes |
