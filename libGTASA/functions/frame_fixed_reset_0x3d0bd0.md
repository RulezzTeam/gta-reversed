# Function: `frame_fixed_reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0bd0` |
| **Signature** | `void frame_fixed_reset(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x3d0bd0` .. `0x3d0d7f` |

## Function Metadata

**Comment:**

frame.c:468
DWARF DIE: 1efd03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0bd0
 * Signature: void frame_fixed_reset(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: INT123_exit_id3 @ 0x3d13d0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: icy_meta * | icy_meta
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* frame.c:468
   DWARF DIE: 1efd03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void frame_fixed_reset(mpg123_handle *fr)

{
  icy_meta *piVar1;
  long lVar2;
  
                    /* Begin: inline void frame_icy_reset(mpg123_handle * fr) */
  piVar1 = &fr->icy;
  if (piVar1->data != (char *)0x0) {
    free(piVar1->data);
  }
                    /* Begin: inline void INT123_open_bad(mpg123_handle * mh) */
  (fr->icy).next = 0;
  (fr->icy).interval = 0;
                    /* Begin: inline void bc_init(bufferchain * bc) */
  lVar2 = (fr->p).preframes;
  piVar1->data = (char *)0x0;
  fr->rd = &bad_reader;
  (fr->rdat).flags = 0;
  (fr->rdat).buffer.fileoff = 0;
  (fr->rdat).buffer.firstpos = 0;
  (fr->rdat).buffer.pos = 0;
  (fr->rdat).buffer.size = 0;
  (fr->rdat).buffer.last = (buffy *)0x0;
  (fr->rdat).buffer.first = (buffy *)0x0;
  fr->to_decode = 0;
  fr->to_ignore = 0;
  fr->metaflags = 0;
  fr->outblock = 0x24000;
  fr->playnum = -1;
  fr->num = -1;
  fr->accurate = '\x01';
  fr->silent_resync = '\0';
  fr->audio_start = 0;
  fr->clip = 0;
  fr->vbr = MPG123_CBR;
  fr->track_frames = 0;
  fr->abr_rate = 0;
  fr->firsthead = 0;
  fr->oldhead = 0;
  fr->track_samples = -1;
  fr->framesize = 0;
  fr->freesize = 0;
  fr->mean_frames = 0;
  fr->mean_framesize = 0.0;
  fr->lastscale = -1.0;
  (fr->rva).level[0] = -1;
  (fr->rva).level[1] = -1;
  fr->fsizeold = 0;
  fr->firstframe = 0;
  (fr->rva).peak[0] = 0.0;
  (fr->rva).peak[1] = 0.0;
  (fr->rva).gain[0] = 0.0;
  (fr->rva).gain[1] = 0.0;
  fr->ignoreframe = -lVar2;
                    /* Begin: inline void INT123_reset_id3(mpg123_handle * fr) */
  fr->lastframe = -1;
  fr->fresh = 1;
  fr->new_format = 0;
  fr->bo = 1;
  INT123_exit_id3(fr);
                    /* Begin: inline void INT123_init_id3(mpg123_handle * fr)
                       Begin: inline void null_id3_links(mpg123_handle * fr) */
  (fr->id3v2).version = '\0';
  memset(&(fr->id3v2).title,0,0x60);
                    /* Begin: inline void INT123_reset_icy(icy_meta * icy)
                       Begin: inline void INT123_clear_icy(icy_meta * icy) */
  if (piVar1->data != (char *)0x0) {
    free(piVar1->data);
  }
  fr->halfphase = 0;
  fr->error_protection = 0;
  (fr->icy).interval = 0;
  (fr->icy).next = 0;
  piVar1->data = (char *)0x0;
  fr->freeformat_framesize = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0be8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3d0bec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 2 | `0x3d0bec` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d0bf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3d0bf0` | **CBRANCH** | `` | `(ram, 0x3d0bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d0bf4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3d0c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x3d0c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3d0c0c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d0c0c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d0c0c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000006e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d0c0c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000007e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d0c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3d0c18` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3d0c18` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000008e, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d0c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3d0c1c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d0c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 18 | `0x3d0c20` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x95d718, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3d0c20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d0c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x3d0c2c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d0c2c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000ae, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d0c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x3d0c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x3d0c34` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3d0c34` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d0c34` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x100000be, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d0c34` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100000ce, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3d0c34` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100002a6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3d0c34` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x100002b6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3d0c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x3d0c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x3d0c38` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3d0c38` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d0c38` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100000de, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3d0c38` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100000ee, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d0c38` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100002c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3d0c38` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x100002d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3d0c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x3d0c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x3d0c3c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3d0c3c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x285300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3d0c3c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3d0c3c` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100000fe, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3d0c3c` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000116, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3d0c3c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3d0c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x3d0c50` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3d0c50` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3d0c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x3d0c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x3d0c5c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6e0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3d0c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x24000, 8)` | Store value to memory address |
| 54 | `0x3d0c60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb498, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3d0c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 56 | `0x3d0c6c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9480, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3d0c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 58 | `0x3d0c74` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3d0c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x1, 1)` | Store value to memory address |
| 60 | `0x3d0c7c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x9490, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3d0c7c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x9491, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3d0c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x3d0c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x3d0c84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9488, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3d0c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x3d0c8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6d8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3d0c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x3d0c94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9470, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3d0c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x3d0c9c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3d0ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x3d0ca4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb450, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3d0cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x3d0cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x3d0cac` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xb440, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3d0cac` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xb448, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3d0cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 78 | `0x3d0cb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9500, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3d0cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000386, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x3d0cb8` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x9468, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3d0cb8` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x946c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3d0cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x3d0cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x3d0cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x3d0cc0` | **PTRSUB** | `(unique, 0x285300, 8)` | `(register, 0x4000, 8), (const, 0x9508, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3d0cc0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x9510, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3d0cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xbff0000000000000, 8)` | Store value to memory address |
| 88 | `0x3d0cc8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94d8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3d0cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 90 | `0x3d0cd4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3d0cd4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3d0cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 93 | `0x3d0cdc` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d0cdc` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3d0cdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002fe, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3d0ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x3d0ce8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9518, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3d0cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x3d0cf0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3d0cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x3d0cf8` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3d0cf8` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3d0cf8` | **PTRADD** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3d0cf8` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3d0cf8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3d0cf8` | **PTRADD** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3d0cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x3d0d00` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 109 | `0x3d0d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x3d0d04` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3d0d04` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3d0d04` | **PTRADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3d0d04` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3d0d04` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3d0d04` | **PTRADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3d0d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x3d0d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 118 | `0x3d0d0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4b8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3d0d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 120 | `0x3d0d18` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4b0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3d0d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x1, 4)` | Store value to memory address |
| 122 | `0x3d0d1c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3d0d1c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3d0d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x3d0d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 126 | `0x3d0d20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3d0d24` | **CALL** | `` | `(ram, 0x3d13d0, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x3d0d30` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3d0d30` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3d0d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x3d0d3c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3d0d3c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3d0d40` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 134 | `0x3d0d44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 135 | `0x3d0d44` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3d0d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x3d0d48` | **CBRANCH** | `` | `(ram, 0x3d0d50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3d0d4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 139 | `0x3d0d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x3d0d5c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4aa4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3d0d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x3d0d60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9440, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3d0d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 144 | `0x3d0d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x3d0d64` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3d0d64` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3d0d64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3d0d64` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000266, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3d0d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x3d0d68` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3d0d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 152 | `0x3d0d6c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94a8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3d0d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 532 | 599 | 67 |
| lVar2 | (register, 0x4040, 8) | ? | — | 60 | 248 | 188 |
| fr | (register, 0x4000, 8) | ? | — | 280 | 653 | 373 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 61

## Decompiler AST

Nodes: 314 | Edges: 313

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0bd0 | — |
| block_1 | BlockNode | B1 | 0x3d0bf4 | — |
| block_2 | BlockNode | B2 | 0x3d0bf8 | — |
| block_3 | BlockNode | B3 | 0x3d0d4c | — |
| block_4 | BlockNode | B4 | 0x3d0d50 | — |
| stmt_0 | StmtNode | assignment | 0x3d0be8 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d0bec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0bec | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0bf0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3d0bf0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3d0bf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3d0bf4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3d0c0c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3d0c0c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d0c0c | 8 |
| expr_17 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d0c0c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d0c0c | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000006e, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d0c0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000007e, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3d0c18 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d0c18 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d0c18 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008e, 8), (const, 0x148, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3d0c1c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d0c1c | 16 |
| expr_33 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3d0c20 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000056, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d0c20 | 18 |
| expr_37 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x95d718, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d0c20 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3d0c2c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d0c2c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d0c2c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ae, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3d0c34 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3d0c34 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d0c34 | 25 |
| expr_51 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d0c34 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d0c34 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x100000be, 8), (const, 0x78, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d0c34 | 28 |
| expr_57 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100000ce, 8), (const, 0x78, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d0c34 | 29 |
| expr_59 | ExprNode | (unique, 0x285300, 8) (unique, 0x100002a6, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d0c34 | 30 |
| expr_61 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x100002b6, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3d0c38 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3d0c38 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d0c38 | 33 |
| expr_67 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d0c38 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d0c38 | 35 |
| expr_71 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100000de, 8), (const, 0x78, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d0c38 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100000ee, 8), (const, 0x78, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d0c38 | 37 |
| expr_75 | ExprNode | (unique, 0x285300, 8) (unique, 0x100002c6, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d0c38 | 38 |
| expr_77 | ExprNode | (unique, 0x10000034, 8) (unique, 0x100002d6, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3d0c3c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3d0c3c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d0c3c | 41 |
| expr_83 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d0c3c | 42 |
| expr_85 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d0c3c | 43 |
| expr_87 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d0c3c | 44 |
| expr_89 | ExprNode | (unique, 0x285300, 8) (unique, 0x100000fe, 8), (const, 0x78, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d0c3c | 45 |
| expr_91 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000116, 8), (const, 0x78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d0c3c | 46 |
| expr_93 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3d0c50 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d0c50 | 48 |
| expr_97 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d0c50 | 49 |
| expr_99 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0xb4a4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3d0c50 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x3d0c5c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d0c5c | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6e0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3d0c60 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x24000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d0c60 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb498, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3d0c6c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d0c6c | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9480, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3d0c74 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d0c74 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3d0c7c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d0c7c | 60 |
| expr_121 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x9490, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d0c7c | 61 |
| expr_123 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x9491, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3d0c7c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x3d0c84 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d0c84 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9488, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3d0c8c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d0c8c | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6d8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3d0c94 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d0c94 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9470, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3d0c9c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d0c9c | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3d0ca4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d0ca4 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb450, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3d0cac | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3d0cac | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d0cac | 75 |
| expr_151 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xb440, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d0cac | 76 |
| expr_153 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xb448, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3d0cb0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d0cb0 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9500, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3d0cb8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000386, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d0cb8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x9468, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d0cb8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0x946c, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3d0cb8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x3d0cc0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3d0cc0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d0cc0 | 85 |
| expr_171 | ExprNode | (unique, 0x285300, 8) (register, 0x4000, 8), (const, 0x9508, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d0cc0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x9510, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3d0cc8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xbff0000000000000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d0cc8 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94d8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3d0cd4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d0cd4 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d0cd4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001be, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3d0cdc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d0cdc | 93 |
| expr_187 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d0cdc | 94 |
| expr_189 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d0cdc | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fe, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3d0ce8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d0ce8 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9518, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3d0cf0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d0cf0 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3d0cf8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d0cf8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d0cf8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d0cf8 | 103 |
| expr_207 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_208 | StmtNode | assignment | 0x3d0cf8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d0cf8 | 105 |
| expr_211 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d0cf8 | 106 |
| expr_213 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_214 | StmtNode | store | 0x3d0cf8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d0d00 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3d0d04 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d6, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d0d04 | 110 |
| expr_221 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d0d04 | 111 |
| expr_223 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d0d04 | 112 |
| expr_225 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_226 | StmtNode | assignment | 0x3d0d04 | 113 |
| expr_227 | ExprNode | (unique, 0x100003de, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d0d04 | 114 |
| expr_229 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d0d04 | 115 |
| expr_231 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_232 | StmtNode | store | 0x3d0d04 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | store | 0x3d0d0c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d0d0c | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4b8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3d0d18 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d0d18 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4b0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3d0d1c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d0d1c | 122 |
| expr_245 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d0d1c | 123 |
| expr_247 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3d0d1c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | store | 0x3d0d20 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d0d20 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x485c, 8) | — | — |
| stmt_254 | StmtNode | call | 0x3d0d24 | 127 |
| expr_255 | ExprNode | None (ram, 0x3d13d0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d0d30 | 128 |
| expr_257 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3d0d30 | 129 |
| expr_259 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3d0d3c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d0d3c | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d0d3c | 132 |
| expr_265 | ExprNode | (unique, 0x10000236, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | call | 0x3d0d40 | 133 |
| expr_267 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3d0d44 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d0d44 | 135 |
| expr_271 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d0d48 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x3d0d48 | 137 |
| expr_275 | ExprNode | None (ram, 0x3d0d50, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | call | 0x3d0d4c | 138 |
| expr_277 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3d0d5c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3d0d5c | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4aa4, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3d0d60 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3d0d60 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9440, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3d0d64 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3d0d64 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d0d64 | 145 |
| expr_291 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3d0d64 | 146 |
| expr_293 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3d0d64 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000256, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3d0d64 | 148 |
| expr_297 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000266, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3d0d68 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d0d68 | 150 |
| expr_301 | ExprNode | (unique, 0x10000276, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | store | 0x3d0d6c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3d0d6c | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94a8, 8) | — | — |
| stmt_306 | StmtNode | return | 0x3d0d7c | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0be8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 1 | 0x3d0bec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 2 | 0x3d0bec | (unique, 0x10000066, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d0bf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3d0bf0 | if ((unique, 0x31600, 1)) goto (ram, 0x3d0bf8, 1) |  | (ram, 0x3d0bf8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3d0bf4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3d0c0c | *((unique, 0x10000024, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | exact |
| 7 | 0x3d0c0c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 8 | 0x3d0c0c | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 9 | 0x3d0c0c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 10 | 0x3d0c0c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000006e, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3d0c0c | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x10, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000007e, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3d0c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3d0c18 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 14 | 0x3d0c18 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x148, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008e, 8), (const, 0x148, 8) | inferred |
| 15 | 0x3d0c1c | *((unique, 0x1000009e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 8) | exact |
| 16 | 0x3d0c1c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3d0c20 | *((unique, 0xe300, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000056, 8) | exact |
| 18 | 0x3d0c20 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x95d718, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x95d718, 8) | inferred |
| 19 | 0x3d0c20 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 20 | 0x3d0c2c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 21 | 0x3d0c2c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 22 | 0x3d0c2c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ae, 8), (const, 0x20, 8) | inferred |
| 23 | 0x3d0c34 | *((unique, 0x1000002c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8) | exact |
| 24 | 0x3d0c34 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 25 | 0x3d0c34 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 26 | 0x3d0c34 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 27 | 0x3d0c34 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x78, 8)) | (unique, 0x100002a6, 8) | (unique, 0x100000be, 8), (const, 0x78, 8) | inferred |
| 28 | 0x3d0c34 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x78, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100000ce, 8), (const, 0x78, 8) | inferred |
| 29 | 0x3d0c34 | (unique, 0x285300, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x20, 8)) | (unique, 0x285300, 8) | (unique, 0x100002a6, 8), (const, 0x20, 8) | inferred |
| 30 | 0x3d0c34 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x28, 8)) | (unique, 0x1000002c, 8) | (unique, 0x100002b6, 8), (const, 0x28, 8) | inferred |
| 31 | 0x3d0c38 | *((unique, 0x10000034, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | exact |
| 32 | 0x3d0c38 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 33 | 0x3d0c38 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 34 | 0x3d0c38 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 35 | 0x3d0c38 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x78, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100000de, 8), (const, 0x78, 8) | inferred |
| 36 | 0x3d0c38 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x78, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100000ee, 8), (const, 0x78, 8) | inferred |
| 37 | 0x3d0c38 | (unique, 0x285300, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x10, 8)) | (unique, 0x285300, 8) | (unique, 0x100002c6, 8), (const, 0x10, 8) | inferred |
| 38 | 0x3d0c38 | (unique, 0x10000034, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x18, 8)) | (unique, 0x10000034, 8) | (unique, 0x100002d6, 8), (const, 0x18, 8) | inferred |
| 39 | 0x3d0c3c | *((unique, 0x1000003c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8) | exact |
| 40 | 0x3d0c3c | *((unique, 0x1000010e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 8) | exact |
| 41 | 0x3d0c3c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 42 | 0x3d0c3c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x285300, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x285300, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3d0c3c | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 44 | 0x3d0c3c | (unique, 0x285300, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x78, 8)) | (unique, 0x285300, 8) | (unique, 0x100000fe, 8), (const, 0x78, 8) | inferred |
| 45 | 0x3d0c3c | (unique, 0x100002ee, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x78, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000116, 8), (const, 0x78, 8) | inferred |
| 46 | 0x3d0c3c | (unique, 0x1000003c, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3d0c50 | *((unique, 0x10000366, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x0, 4) | exact |
| 48 | 0x3d0c50 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 49 | 0x3d0c50 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a4, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0xb4a4, 8) | inferred |
| 50 | 0x3d0c50 | *((unique, 0x1000036e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x0, 4) | exact |
| 51 | 0x3d0c5c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 52 | 0x3d0c5c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6e0, 8) | inferred |
| 53 | 0x3d0c60 | *((unique, 0xe300, 8)) = (const, 0x24000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x24000, 8) | exact |
| 54 | 0x3d0c60 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb498, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb498, 8) | inferred |
| 55 | 0x3d0c6c | *((unique, 0xe300, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | exact |
| 56 | 0x3d0c6c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9480, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9480, 8) | inferred |
| 57 | 0x3d0c74 | *((unique, 0xe300, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | exact |
| 58 | 0x3d0c74 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 59 | 0x3d0c7c | *((unique, 0x10000376, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x1, 1) | exact |
| 60 | 0x3d0c7c | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x9490, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x9490, 8) | inferred |
| 61 | 0x3d0c7c | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x9491, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x9491, 8) | inferred |
| 62 | 0x3d0c7c | *((unique, 0x1000037e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 1) | exact |
| 63 | 0x3d0c84 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 64 | 0x3d0c84 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9488, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9488, 8) | inferred |
| 65 | 0x3d0c8c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 66 | 0x3d0c8c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6d8, 8) | inferred |
| 67 | 0x3d0c94 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 68 | 0x3d0c94 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9470, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9470, 8) | inferred |
| 69 | 0x3d0c9c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 70 | 0x3d0c9c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 71 | 0x3d0ca4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 72 | 0x3d0ca4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb450, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb450, 8) | inferred |
| 73 | 0x3d0cac | *((unique, 0x10000044, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0x0, 8) | exact |
| 74 | 0x3d0cac | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 75 | 0x3d0cac | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xb440, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xb440, 8) | inferred |
| 76 | 0x3d0cac | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xb448, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xb448, 8) | inferred |
| 77 | 0x3d0cb0 | *((unique, 0xe300, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | exact |
| 78 | 0x3d0cb0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9500, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9500, 8) | inferred |
| 79 | 0x3d0cb8 | *((unique, 0x10000386, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000386, 8), (const, 0x0, 4) | exact |
| 80 | 0x3d0cb8 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x9468, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x9468, 8) | inferred |
| 81 | 0x3d0cb8 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x946c, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x946c, 8) | inferred |
| 82 | 0x3d0cb8 | *((unique, 0x1000038e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 4) | exact |
| 83 | 0x3d0cc0 | *((unique, 0x1000004c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8) | exact |
| 84 | 0x3d0cc0 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 85 | 0x3d0cc0 | (unique, 0x285300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9508, 8)) | (unique, 0x285300, 8) | (register, 0x4000, 8), (const, 0x9508, 8) | inferred |
| 86 | 0x3d0cc0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x9510, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x9510, 8) | inferred |
| 87 | 0x3d0cc8 | *((unique, 0xe300, 8)) = (const, 0xbff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xbff0000000000000, 8) | exact |
| 88 | 0x3d0cc8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94d8, 8) | inferred |
| 89 | 0x3d0cd4 | *((unique, 0x100001be, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0xffffffff, 4) | exact |
| 90 | 0x3d0cd4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 91 | 0x3d0cd4 | (unique, 0x100001be, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3d0cdc | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 93 | 0x3d0cdc | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 94 | 0x3d0cdc | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3d0cdc | (unique, 0xe300, 8) = ptradd((unique, 0x100002fe, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fe, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 96 | 0x3d0ce8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 97 | 0x3d0ce8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9518, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9518, 8) | inferred |
| 98 | 0x3d0cf0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 99 | 0x3d0cf0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 100 | 0x3d0cf8 | *((unique, 0x100003a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 4) | exact |
| 101 | 0x3d0cf8 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 102 | 0x3d0cf8 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x10, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x10, 8) | inferred |
| 103 | 0x3d0cf8 | (unique, 0x100003a6, 8) = ptradd((unique, 0x1000039e, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 104 | 0x3d0cf8 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 105 | 0x3d0cf8 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x10, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x10, 8) | inferred |
| 106 | 0x3d0cf8 | (unique, 0x100003be, 8) = ptradd((unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 107 | 0x3d0cf8 | *((unique, 0x100003be, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 4) | exact |
| 108 | 0x3d0d00 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x3d0d04 | *((unique, 0x100003d6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d6, 8), (const, 0x0, 4) | exact |
| 110 | 0x3d0d04 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 111 | 0x3d0d04 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x8, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3d0d04 | (unique, 0x100003d6, 8) = ptradd((unique, 0x100003ce, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 113 | 0x3d0d04 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 114 | 0x3d0d04 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3d0d04 | (unique, 0x100003ee, 8) = ptradd((unique, 0x100003e6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 116 | 0x3d0d04 | *((unique, 0x100003ee, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 4) | exact |
| 117 | 0x3d0d0c | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 118 | 0x3d0d0c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4b8, 8) | inferred |
| 119 | 0x3d0d18 | *((unique, 0xe300, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | exact |
| 120 | 0x3d0d18 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4b0, 8) | inferred |
| 121 | 0x3d0d1c | *((unique, 0x100003f6, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x1, 4) | exact |
| 122 | 0x3d0d1c | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3d0d1c | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 124 | 0x3d0d1c | *((unique, 0x100003fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | exact |
| 125 | 0x3d0d20 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 126 | 0x3d0d20 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x485c, 8) | inferred |
| 127 | 0x3d0d24 | (ram, 0x3d13d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d13d0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x3d0d30 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 129 | 0x3d0d30 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 130 | 0x3d0d3c | *((unique, 0x10000236, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1) | exact |
| 131 | 0x3d0d3c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 132 | 0x3d0d3c | (unique, 0x10000236, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3d0d40 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 134 | 0x3d0d44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 135 | 0x3d0d44 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3d0d48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3d0d48 | if ((unique, 0x31600, 1)) goto (ram, 0x3d0d50, 1) |  | (ram, 0x3d0d50, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x3d0d4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x3d0d5c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 140 | 0x3d0d5c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4aa4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4aa4, 8) | inferred |
| 141 | 0x3d0d60 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 142 | 0x3d0d60 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9440, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9440, 8) | inferred |
| 143 | 0x3d0d64 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 144 | 0x3d0d64 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 145 | 0x3d0d64 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 146 | 0x3d0d64 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 147 | 0x3d0d64 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000256, 8), (const, 0x8, 8) | inferred |
| 148 | 0x3d0d64 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000266, 8), (const, 0x10, 8) | inferred |
| 149 | 0x3d0d68 | *((unique, 0x10000276, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 8) | exact |
| 150 | 0x3d0d68 | (unique, 0x10000276, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3d0d6c | *((unique, 0xe300, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffffffffffff, 8) | exact |
| 152 | 0x3d0d6c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94a8, 8) | inferred |
| 153 | 0x3d0d7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0bd0\n0x3d0bf0"]
    BB1["Block 1\n0x3d0bf4\n0x3d0bf4"]
    BB2["Block 2\n0x3d0bf8\n0x3d0d48"]
    BB3["Block 3\n0x3d0d4c\n0x3d0d4c"]
    BB4["Block 4\n0x3d0d50\n0x3d0d7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0bd0 | 0x3d0bf0 | 0 | 2 |
| 1 | 0x3d0bf4 | 0x3d0bf4 | 1 | 1 |
| 2 | 0x3d0bf8 | 0x3d0d48 | 2 | 2 |
| 3 | 0x3d0d4c | 0x3d0d4c | 1 | 1 |
| 4 | 0x3d0d50 | 0x3d0d7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0bd0\n0x3d0bf3"]
    BB1["Block 1\n0x3d0bf4\n0x3d0bf7"]
    BB2["Block 2\n0x3d0bf8\n0x3d0d4b"]
    BB3["Block 3\n0x3d0d4c\n0x3d0d4f"]
    BB4["Block 4\n0x3d0d50\n0x3d0d7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0bd0 | 0x3d0bf3 | 9 |
| 1 | 0x3d0bf4 | 0x3d0bf7 | 1 |
| 2 | 0x3d0bf8 | 0x3d0d4b | 85 |
| 3 | 0x3d0d4c | 0x3d0d4f | 1 |
| 4 | 0x3d0d50 | 0x3d0d7f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0x10000366, 8) |
| global_write | addr: (unique, 0x1000036e, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000376, 8) |
| global_write | addr: (unique, 0x1000037e, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000386, 8) |
| global_write | addr: (unique, 0x1000038e, 8) |

## Call Graph

```mermaid
flowchart LR
    frame_fixed_reset["frame_fixed_reset"]
    INT123_frame_reset_caller["INT123_frame_reset"]
    INT123_frame_reset_caller --> frame_fixed_reset
    mpg123_open_handle_caller["mpg123_open_handle"]
    mpg123_open_handle_caller --> frame_fixed_reset
    mpg123_replace_reader_handle_caller["mpg123_replace_reader_handle"]
    mpg123_replace_reader_handle_caller --> frame_fixed_reset
    mpg123_delete_caller["mpg123_delete"]
    mpg123_delete_caller --> frame_fixed_reset
    mpg123_close_caller["mpg123_close"]
    mpg123_close_caller --> frame_fixed_reset
    mpg123_open_feed_caller["mpg123_open_feed"]
    mpg123_open_feed_caller --> frame_fixed_reset
    INT123_frame_init_par_caller["INT123_frame_init_par"]
    INT123_frame_init_par_caller --> frame_fixed_reset
    mpg123_replace_reader_caller["mpg123_replace_reader"]
    mpg123_replace_reader_caller --> frame_fixed_reset
    mpg123_open_caller["mpg123_open"]
    mpg123_open_caller --> frame_fixed_reset
    mpg123_open_fd_caller["mpg123_open_fd"]
    mpg123_open_fd_caller --> frame_fixed_reset
    free_callee["free"]
    frame_fixed_reset -->|"call"| free_callee
    INT123_exit_id3_callee["INT123_exit_id3"]
    frame_fixed_reset -->|"call"| INT123_exit_id3_callee
    memset_callee["memset"]
    frame_fixed_reset -->|"call"| memset_callee
    free_callee["free"]
    frame_fixed_reset -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_frame_reset` | `—` | `0x3d1228` |
| `mpg123_open_handle` | `—` | `0x3dc568` |
| `mpg123_replace_reader_handle` | `—` | `0x3dcb50` |
| `mpg123_delete` | `—` | `0x3e144c` |
| `mpg123_close` | `—` | `0x3dc198` |
| `mpg123_open_feed` | `—` | `0x3dc7d4` |
| `INT123_frame_init_par` | `—` | `0x3d08d0` |
| `mpg123_replace_reader` | `—` | `0x3dca18` |
| `mpg123_open` | `—` | `0x3dc060` |
| `mpg123_open_fd` | `—` | `0x3dc3d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d0bf4` | No | Yes | free |
| `INT123_exit_id3` | `—` | `0x3d13d0` | `0x3d0d24` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d0d40` | No | Yes | memset |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d0d4c` | No | Yes | free |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b970` | — | — | INDIRECTION | No | Yes |
| `0x89af40` | — | — | DATA | No | Yes |
| `0x3d0aac` | INT123_frame_init_par | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d12c0` | INT123_frame_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc14c` | mpg123_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc27c` | mpg123_close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc4c0` | mpg123_open_fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc654` | mpg123_open_handle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc8bc` | mpg123_open_feed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcb08` | mpg123_replace_reader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcc48` | mpg123_replace_reader_handle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e1530` | mpg123_delete | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | frame_fixed_reset | — | WRITE | Yes | Yes |
