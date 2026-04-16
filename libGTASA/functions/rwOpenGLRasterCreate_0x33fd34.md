# Function: `_rwOpenGLRasterCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33fd34` |
| **Signature** | `RwBool _rwOpenGLRasterCreate(void * inOut, void * ras, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x33fd34` .. `0x33feb3` |

## Function Metadata

**Comment:**

baintogl.cpp:1181
DWARF DIE: 16a1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33fd34
 * Signature: RwBool _rwOpenGLRasterCreate(void * inOut, void * ras, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetRasterFormat @ 0x33fbd4 | (global)
 * CALLEE: Create @ 0x32c840 | RQRenderTarget
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RQRenderTarget * | RQRenderTarget
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined8 * | undefined8
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* baintogl.cpp:1181
   DWARF DIE: 16a1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterCreate(void *inOut,void *ras,RwInt32 flags)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  RwBool RVar5;
  RQRenderTarget *pRVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  RwError local_28;
  
                    /* Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: _rwGlRasterExt * rasExt@[???]
                       Unresolved local var: RwRasterFormat format@[???] */
  lVar10 = (long)RasterExtOffset;
  RVar5 = _rwOpenGLGetRasterFormat(inOut,ras,flags);
  if (RVar5 == 0) {
    return 0;
  }
  puVar1 = (undefined8 *)((long)ras + lVar10);
  bVar3 = *(byte *)((long)ras + 0x2e);
  puVar1[4] = 0;
  *(undefined8 *)((long)ras + 8) = 0;
  *(undefined2 *)(puVar1 + 3) = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  uVar2 = *(uint *)((long)ras + 0x18);
  if ((uVar2 == 0) || (*(uint *)((long)ras + 0x1c) == 0)) {
    *(undefined1 *)((long)ras + 0x2d) = 0x80;
    *(uint *)((long)ras + 0x24) = uVar2 << 2;
    if (*(int *)((long)ras + 0x20) == 0) {
      *(undefined4 *)((long)ras + 0x20) = 0x20;
    }
    goto switchD_0033fda4_caseD_1;
  }
  switch(*(undefined1 *)((long)ras + 0x2c)) {
  case 0:
  case 4:
    break;
  default:
    goto switchD_0033fda4_caseD_1;
  case 2:
    *(undefined4 *)((long)ras + 0x20) = 0x20;
    *(uint *)((long)ras + 0x24) = uVar2 << 2;
    goto switchD_0033fda4_caseD_1;
  case 5:
    pRVar6 = RQRenderTarget::Create(uVar2,*(uint *)((long)ras + 0x1c),TCT_RGB_565,TDT_LowAcc);
    puVar1[4] = pRVar6;
    *puVar1 = pRVar6->targetTexture;
  }
  uVar2 = (uint)bVar3 << 8;
  switch((uVar2 & 0xf00) - 0x100 >> 8) {
  case 0:
  case 1:
  case 2:
    *(undefined4 *)((long)ras + 0x20) = 0x10;
    *(int *)((long)ras + 0x24) = *(int *)((long)ras + 0x18) << 1;
    goto switchD_0033fda4_caseD_1;
  default:
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7ffffff3);
    RwErrorSet(&local_28);
    return 0;
  case 4:
    iVar8 = *(int *)((long)ras + 0x18);
    uVar9 = 0x20;
    bVar4 = (bVar3 & 0x60) == 0;
    iVar7 = iVar8 << 2;
    break;
  case 5:
    iVar8 = *(int *)((long)ras + 0x18);
    uVar9 = 0x18;
    bVar4 = (uVar2 & 0x6000) == 0;
    iVar7 = iVar8 * 3;
  }
  if (!bVar4) {
    iVar7 = iVar8;
  }
  *(undefined4 *)((long)ras + 0x20) = uVar9;
  *(int *)((long)ras + 0x24) = iVar7;
switchD_0033fda4_caseD_1:
  if (keepingCPU != false) {
    *(ushort *)((long)ras + 0x40) = *(ushort *)((long)ras + 0x40) | 0x100;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33fd50` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x33fd54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33fbd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2 | `0x33fd54` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x33fd54` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x33fd58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x33fd58` | **CBRANCH** | `` | `(ram, 0x33fea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33fd5c` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (register, 0x40a0, 8)` | Integer addition |
| 7 | `0x33fd5c` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x33fd5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 9 | `0x33fd60` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x2e, 8)` | Integer addition |
| 10 | `0x33fd60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x33fd60` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x33fd60` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 13 | `0x33fd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x33fd64` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x33fd64` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x33fd64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x33fd68` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Integer addition |
| 18 | `0x33fd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x33fd68` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x33fd68` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x33fd68` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x33fd68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 23 | `0x33fd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x33fd6c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x33fd6c` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x33fd6c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x33fd6c` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 28 | `0x33fd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x33fd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x33fd70` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x33fd70` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x33fd70` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x33fd70` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x33fd70` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x33fd70` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x33fd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x33fd74` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x33fd74` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x33fd78` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x18, 8)` | Integer addition |
| 40 | `0x33fd78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x33fd78` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x33fd78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 43 | `0x33fd7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x33fd7c` | **CBRANCH** | `` | `(ram, 0x33fdb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x33fd80` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x1c, 8)` | Integer addition |
| 46 | `0x33fd80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x33fd80` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 48 | `0x33fd80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 49 | `0x33fd84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x33fd84` | **CBRANCH** | `` | `(ram, 0x33fdb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x33fd88` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x2c, 8)` | Integer addition |
| 52 | `0x33fd88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x33fd88` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x33fd88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 55 | `0x33fda4` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 56 | `0x33fdac` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 57 | `0x33fdb0` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x20, 8)` | Integer addition |
| 58 | `0x33fdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20, 4)` | Store value to memory address |
| 59 | `0x33fdb0` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x24, 8)` | Integer addition |
| 60 | `0x33fdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 61 | `0x33fdb0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x33fdb0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x33fdb0` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x33fdb0` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x33fdb0` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x33fdb0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 67 | `0x33fdb0` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x33fdb0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 69 | `0x33fdb4` | **BRANCH** | `` | `(ram, 0x33fe84, 1)` | Unconditional jump to target address |
| 70 | `0x33fdb8` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x20, 8)` | Integer addition |
| 71 | `0x33fdb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x33fdb8` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x33fdb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 74 | `0x33fdc0` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x2d, 8)` | Integer addition |
| 75 | `0x33fdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1)` | Store value to memory address |
| 76 | `0x33fdc0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x33fdc0` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x33fdc0` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x33fdc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 80 | `0x33fdc4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 81 | `0x33fdc8` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x24, 8)` | Integer addition |
| 82 | `0x33fdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 83 | `0x33fdc8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x33fdc8` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x33fdc8` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x33fdc8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 87 | `0x33fdcc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x33fdcc` | **CBRANCH** | `` | `(ram, 0x33fe84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x33fdd4` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x20, 8)` | Integer addition |
| 90 | `0x33fdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4)` | Store value to memory address |
| 91 | `0x33fdd4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x33fdd4` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x33fdd4` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x33fdd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 95 | `0x33fdd8` | **BRANCH** | `` | `(ram, 0x33fe84, 1)` | Unconditional jump to target address |
| 96 | `0x33fde4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c840, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 97 | `0x33fde4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x33fde4` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x33fde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 100 | `0x33fde8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x33fde8` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x33fde8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x33fdec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 104 | `0x33fdec` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x33fdf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 106 | `0x33fdf0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x33fdf0` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x33fdf4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a8, 4), (const, 0x8, 4)` | Left bit shift |
| 109 | `0x33fdf4` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x33fdf4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x33fdf4` | **MULTIEQUAL** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (ram, 0x990118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x33fdf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf00, 4)` | Bitwise AND |
| 113 | `0x33fdfc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x100, 4)` | Integer subtraction |
| 114 | `0x33fe00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x33fe1c` | **BRANCHIND** | `` | `(unique, 0x50c00, 4)` | Indirect (computed) branch; target from register/memory |
| 116 | `0x33fe20` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x18, 8)` | Integer addition |
| 117 | `0x33fe20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x33fe20` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x33fe20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 120 | `0x33fe28` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 121 | `0x33fe2c` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x20, 8)` | Integer addition |
| 122 | `0x33fe2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x10, 4)` | Store value to memory address |
| 123 | `0x33fe2c` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x24, 8)` | Integer addition |
| 124 | `0x33fe2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 125 | `0x33fe2c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x33fe2c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x33fe2c` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x33fe2c` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x33fe2c` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 130 | `0x33fe2c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 131 | `0x33fe2c` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 132 | `0x33fe2c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 133 | `0x33fe30` | **BRANCH** | `` | `(ram, 0x33fe84, 1)` | Unconditional jump to target address |
| 134 | `0x33fe3c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x33fe40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 136 | `0x33fe40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x33fe40` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x33fe40` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x33fe48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x33fe4c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 141 | `0x33fe4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x33fe4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x33fe4c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x33fe4c` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x33fe58` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x18, 8)` | Integer addition |
| 146 | `0x33fe58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x33fe58` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 148 | `0x33fe58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 149 | `0x33fe5c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 150 | `0x33fe60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 151 | `0x33fe60` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 152 | `0x33fe64` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 153 | `0x33fe68` | **BRANCH** | `` | `(ram, 0x33fe7c, 1)` | Unconditional jump to target address |
| 154 | `0x33fe6c` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x18, 8)` | Integer addition |
| 155 | `0x33fe6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x33fe6c` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 157 | `0x33fe6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 158 | `0x33fe70` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 159 | `0x33fe74` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x4fd00, 4), (const, 0x6000, 4)` | Bitwise AND |
| 160 | `0x33fe74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 161 | `0x33fe78` | **INT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 162 | `0x33fe7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 163 | `0x33fe7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x33fe7c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x33fe7c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x33fe7c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000040, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x33fe7c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x33fe7c` | **BOOL_NEGATE** | `(unique, 0x10000055, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 169 | `0x33fe7c` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 170 | `0x33fe7c` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 171 | `0x33fe80` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x20, 8)` | Integer addition |
| 172 | `0x33fe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 173 | `0x33fe80` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x24, 8)` | Integer addition |
| 174 | `0x33fe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 175 | `0x33fe80` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x33fe80` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x33fe80` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x33fe80` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x33fe80` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 180 | `0x33fe80` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 181 | `0x33fe80` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 182 | `0x33fe80` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 183 | `0x33fe84` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x33fe84` | **MULTIEQUAL** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x33fe90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x990118, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 186 | `0x33fe90` | **CBRANCH** | `` | `(ram, 0x33fea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x33fe94` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x40, 8)` | Integer addition |
| 188 | `0x33fe94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 189 | `0x33fe94` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 190 | `0x33fe94` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 191 | `0x33fe98` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 192 | `0x33fe9c` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x40, 8)` | Integer addition |
| 193 | `0x33fe9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 194 | `0x33fe9c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x33fe9c` | **INDIRECT** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x33fe9c` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 197 | `0x33fe9c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 198 | `0x33fea0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x33fea0` | **MULTIEQUAL** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1), (ram, 0x990118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x33fea4` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 201 | `0x33fea4` | **COPY** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1)` | Direct copy/assignment of a value |
| 202 | `0x33feb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 203 | `0x33feb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 204 | `0x33feb0` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 205 | `0x33feb0` | **COPY** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1)` | Direct copy/assignment of a value |
| 206 | `0x33feb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x33feb0` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 208 | `0x33feb0` | **COPY** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1)` | Direct copy/assignment of a value |
| 209 | `0x33feb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 210 | `0x33feb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 211 | `0x33feb0` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 212 | `0x33feb0` | **COPY** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1)` | Direct copy/assignment of a value |
| 213 | `0x33feb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4000, 4) | ? | — | 227 | 687 | 460 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 687 | 687 | 0 |
| RVar5 | (register, 0x4000, 4) | ? | — | 30 | 31 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 168 | 786 | 618 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 282 | 392 | 110 |
| iVar7 | (unique, 0x4fd00, 4) | ? | — | 294 | 655 | 361 |
| iVar7 | (unique, 0x10000040, 4) | ? | — | 655 | 669 | 14 |
| iVar7 | (unique, 0x1000009c, 4) | ? | — | 392 | 802 | 410 |
| iVar7 | (unique, 0x100000a0, 4) | ? | — | 392 | 803 | 411 |
| iVar7 | (register, 0x4040, 4) | ? | — | 655 | 802 | 147 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 253 | 669 | 416 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 284 | 651 | 367 |
| iVar8 | (register, 0x4048, 4) | ? | — | 651 | 803 | 152 |
| uVar9 | (register, 0x4050, 4) | ? | — | 280 | 658 | 378 |
| uVar9 | (register, 0x4050, 4) | ? | — | 657 | 658 | 1 |
| uVar9 | (register, 0x4050, 4) | ? | — | 658 | 659 | 1 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 28 | 36 | 8 |
| inOut | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| ras | (register, 0x4008, 8) | ? | — | 30 | 845 | 815 |
| flags | (register, 0x4010, 4) | ? | — | 30 | 30 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 63 | 805 | 742 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 65 | 243 | 178 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 175 | 258 | 83 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 41 | 725 | 684 |
| bVar4 | (register, 0x101, 1) | ? | — | 457 | 722 | 265 |
| bVar4 | (register, 0x108, 1) | ? | — | 260 | 457 | 197 |
| bVar4 | (register, 0x108, 1) | ? | — | 289 | 457 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| ras | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| RVar5 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (unique, 0x3b200, 4) | 0x33fe7c | STORE@0x33fe80 |
| iVar7 | (register, 0x4040, 4) | 0x33fe7c | COPY@0x33fe7c |
| iVar8 | (register, 0x4048, 4) | 0x33fe7c | COPY@0x33fe7c |
| uVar9 | (register, 0x4050, 4) | 0x33fe7c | STORE@0x33fe80 |
| bVar4 | (register, 0x101, 1) | 0x33fe7c | BOOL_NEGATE@0x33fe7c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 85

## Decompiler AST

Nodes: 449 | Edges: 448

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33fd34 | — |
| block_1 | BlockNode | B1 | 0x33fea4 | — |
| block_2 | BlockNode | B2 | 0x33fd5c | — |
| block_3 | BlockNode | B3 | 0x33fd80 | — |
| block_4 | BlockNode | B4 | 0x33fdb8 | — |
| block_5 | BlockNode | B5 | 0x33fdd0 | — |
| block_6 | BlockNode | B6 | 0x33fd88 | — |
| block_7 | BlockNode | B7 | 0x33fddc | — |
| block_8 | BlockNode | B8 | 0x33fda8 | — |
| block_9 | BlockNode | B9 | 0x33fdf4 | — |
| block_10 | BlockNode | B10 | 0x33fe6c | — |
| block_11 | BlockNode | B11 | 0x33fe58 | — |
| block_12 | BlockNode | B12 | 0x33fe7c | — |
| block_13 | BlockNode | B13 | 0x33fe7c | — |
| block_14 | BlockNode | B14 | 0x33fe7c | — |
| block_15 | BlockNode | B15 | 0x33fe34 | — |
| block_16 | BlockNode | B16 | 0x33fe20 | — |
| block_17 | BlockNode | B17 | 0x33fe84 | — |
| block_18 | BlockNode | B18 | 0x33fe94 | — |
| block_19 | BlockNode | B19 | 0x33fea0 | — |
| stmt_0 | StmtNode | assignment | 0x33fd50 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (ram, 0x990108, 4) | — | — |
| stmt_2 | StmtNode | call | 0x33fd54 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x33fbd4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x33fd54 | 2 |
| expr_5 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33fd54 | 3 |
| expr_7 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33fd58 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x33fd58 | 5 |
| expr_11 | ExprNode | None (ram, 0x33fea4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x33fd5c | 6 |
| expr_13 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33fd5c | 7 |
| expr_15 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33fd5c | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33fd60 | 9 |
| expr_19 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x2e, 8) | — | — |
| stmt_20 | StmtNode | load | 0x33fd60 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33fd60 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33fd60 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_26 | StmtNode | store | 0x33fd64 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33fd64 | 14 |
| expr_29 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33fd64 | 15 |
| expr_31 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33fd64 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33fd68 | 17 |
| expr_35 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x33fd68 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33fd68 | 19 |
| expr_39 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33fd68 | 20 |
| expr_41 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33fd68 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33fd68 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x33fd6c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x33fd6c | 24 |
| expr_49 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33fd6c | 25 |
| expr_51 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33fd6c | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33fd6c | 27 |
| expr_55 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | store | 0x33fd70 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x33fd70 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33fd70 | 30 |
| expr_61 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33fd70 | 31 |
| expr_63 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33fd70 | 32 |
| expr_65 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x33fd70 | 33 |
| expr_67 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33fd70 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33fd70 | 35 |
| expr_71 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x33fd74 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33fd74 | 37 |
| expr_75 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33fd74 | 38 |
| expr_77 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x3f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x33fd78 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x33fd78 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33fd78 | 41 |
| expr_83 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33fd78 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33fd7c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x33fd7c | 44 |
| expr_89 | ExprNode | None (ram, 0x33fdb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x33fd80 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | load | 0x33fd80 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33fd80 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33fd80 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33fd84 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x33fd84 | 50 |
| expr_101 | ExprNode | None (ram, 0x33fdb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33fd88 | 51 |
| expr_103 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x2c, 8) | — | — |
| stmt_104 | StmtNode | load | 0x33fd88 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33fd88 | 53 |
| expr_107 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33fd88 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000144, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x33fda4 | 55 |
| expr_111 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x33fdac | 56 |
| expr_113 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33fdb0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | store | 0x33fdb0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33fdb0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x24, 8) | — | — |
| stmt_120 | StmtNode | store | 0x33fdb0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33fdb0 | 61 |
| expr_123 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xf8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33fdb0 | 62 |
| expr_125 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xfa, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33fdb0 | 63 |
| expr_127 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0xf8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x33fdb0 | 64 |
| expr_129 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0xfa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x33fdb0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33fdb0 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000154, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33fdb0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33fdb0 | 68 |
| expr_137 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000164, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x33fdb4 | 69 |
| expr_139 | ExprNode | None (ram, 0x33fe84, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x33fdb8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | load | 0x33fdb8 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33fdb8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33fdb8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33fdc0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x2d, 8) | — | — |
| stmt_150 | StmtNode | store | 0x33fdc0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x33fdc0 | 76 |
| expr_153 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x99, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33fdc0 | 77 |
| expr_155 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x99, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x33fdc0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33fdc0 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000114, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33fdc4 | 80 |
| expr_161 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33fdc8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | store | 0x33fdc8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33fdc8 | 83 |
| expr_167 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x9d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33fdc8 | 84 |
| expr_169 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x9d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33fdc8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33fdc8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33fdcc | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x33fdcc | 88 |
| expr_177 | ExprNode | None (ram, 0x33fe84, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x33fdd4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | store | 0x33fdd4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x33fdd4 | 91 |
| expr_183 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xa2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33fdd4 | 92 |
| expr_185 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0xa2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33fdd4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33fdd4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x33fdd8 | 95 |
| expr_191 | ExprNode | None (ram, 0x33fe84, 1) | — | — |
| stmt_192 | StmtNode | call | 0x33fde4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32c840, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_194 | StmtNode | assignment | 0x33fde4 | 97 |
| expr_195 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xa8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33fde4 | 98 |
| expr_197 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | store | 0x33fde8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33fde8 | 100 |
| expr_201 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xaa, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x33fde8 | 101 |
| expr_203 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0xaa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33fde8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x33fdec | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33fdec | 104 |
| expr_209 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x33fdf0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33fdf0 | 106 |
| expr_213 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xae, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x33fdf0 | 107 |
| expr_215 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0xae, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x33fdf4 | 108 |
| expr_217 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40a8, 4), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33fdf4 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x33fdf4 | 110 |
| expr_221 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x33fdf4 | 111 |
| expr_223 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (ram, 0x990118, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x33fdf8 | 112 |
| expr_225 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0xf00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x33fdfc | 113 |
| expr_227 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x100, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x33fe00 | 114 |
| expr_229 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x33fe1c | 115 |
| expr_231 | ExprNode | None (unique, 0x50c00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x33fe20 | 116 |
| expr_233 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | load | 0x33fe20 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x33fe20 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33fe20 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33fe28 | 120 |
| expr_241 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33fe2c | 121 |
| expr_243 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | store | 0x33fe2c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x10, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x33fe2c | 123 |
| expr_247 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x24, 8) | — | — |
| stmt_248 | StmtNode | store | 0x33fe2c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x33fe2c | 125 |
| expr_251 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x132, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x33fe2c | 126 |
| expr_253 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x134, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x33fe2c | 127 |
| expr_255 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x132, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x33fe2c | 128 |
| expr_257 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x134, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x33fe2c | 129 |
| expr_259 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x33fe2c | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33fe2c | 131 |
| expr_263 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x33fe2c | 132 |
| expr_265 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x33fe30 | 133 |
| expr_267 | ExprNode | None (ram, 0x33fe84, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x33fe3c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | call | 0x33fe40 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000000d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x33fe40 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x33fe40 | 137 |
| expr_275 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xe3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x33fe40 | 138 |
| expr_277 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0xe3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33fe48 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x33fe4c | 140 |
| expr_281 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x33fe4c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xee, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33fe4c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0xee, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x33fe4c | 143 |
| expr_287 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xee, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x33fe4c | 144 |
| expr_289 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0xee, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x33fe58 | 145 |
| expr_291 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | load | 0x33fe58 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x33fe58 | 147 |
| expr_295 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x33fe58 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33fe5c | 149 |
| expr_299 | ExprNode | (register, 0x4050, 4) (const, 0x20, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x33fe60 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x1000005f, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x33fe60 | 151 |
| expr_303 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x4a100, 1), (const, 0x60, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x33fe64 | 152 |
| expr_305 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x33fe68 | 153 |
| expr_307 | ExprNode | None (ram, 0x33fe7c, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x33fe6c | 154 |
| expr_309 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | load | 0x33fe6c | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x33fe6c | 156 |
| expr_313 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33fe6c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x33fe70 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 4) (const, 0x18, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33fe74 | 159 |
| expr_319 | ExprNode | (unique, 0x7e200, 4) (unique, 0x4fd00, 4), (const, 0x6000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x33fe74 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x33fe78 | 161 |
| expr_323 | ExprNode | (unique, 0x10000040, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x33fe7c | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (unique, 0x10000055, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x33fe7c | 163 |
| expr_327 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009c, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x33fe7c | 164 |
| expr_329 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x33fe7c | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33fe7c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 4) (unique, 0x10000040, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x33fe7c | 167 |
| expr_335 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33fe7c | 168 |
| expr_337 | ExprNode | (unique, 0x10000055, 1) (register, 0x101, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x33fe7c | 169 |
| expr_339 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33fe7c | 170 |
| expr_341 | ExprNode | (unique, 0x100000a0, 4) (register, 0x4048, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33fe80 | 171 |
| expr_343 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | store | 0x33fe80 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33fe80 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x24, 8) | — | — |
| stmt_348 | StmtNode | store | 0x33fe80 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33fe80 | 175 |
| expr_351 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x118, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33fe80 | 176 |
| expr_353 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x11a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x33fe80 | 177 |
| expr_355 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x118, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x33fe80 | 178 |
| expr_357 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x11a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x33fe80 | 179 |
| expr_359 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4008, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33fe80 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33fe80 | 181 |
| expr_363 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x33fe80 | 182 |
| expr_365 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x33fe84 | 183 |
| expr_367 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)... | — | — |
| stmt_368 | StmtNode | assignment | 0x33fe84 | 184 |
| expr_369 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0x990118, 1)... | — | — |
| stmt_370 | StmtNode | assignment | 0x33fe90 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (ram, 0x990118, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x33fe90 | 186 |
| expr_373 | ExprNode | None (ram, 0x33fea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x33fe94 | 187 |
| expr_375 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x40, 8) | — | — |
| stmt_376 | StmtNode | load | 0x33fe94 | 188 |
| expr_377 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x33fe94 | 189 |
| expr_379 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x33fe94 | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x33fe98 | 191 |
| expr_383 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x100, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x33fe9c | 192 |
| expr_385 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x40, 8) | — | — |
| stmt_386 | StmtNode | store | 0x33fe9c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x33fe9c | 194 |
| expr_389 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x80, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x33fe9c | 195 |
| expr_391 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (const, 0x80, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x33fe9c | 196 |
| expr_393 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x33fe9c | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x33fea0 | 198 |
| expr_397 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x33fea0 | 199 |
| expr_399 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1), (ram, 0x990118, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x33fea4 | 200 |
| expr_401 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x33fea4 | 201 |
| expr_403 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1) | — | — |
| stmt_404 | StmtNode | return | 0x33feb0 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x33feb0 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x33feb0 | 204 |
| expr_409 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x33feb0 | 205 |
| expr_411 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x33feb0 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x33feb0 | 207 |
| expr_415 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33feb0 | 208 |
| expr_417 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1) | — | — |
| stmt_418 | StmtNode | return | 0x33feb0 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x33feb0 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33feb0 | 211 |
| expr_423 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x33feb0 | 212 |
| expr_425 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1) | — | — |
| stmt_426 | StmtNode | return | 0x33feb0 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33fd50 | (register, 0x40a0, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x40a0, 8) | (ram, 0x990108, 4) | inferred |
| 1 | 0x33fd54 | (register, 0x4000, 4) = (ram, 0x33fbd4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x33fbd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x33fd54 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x33fd54 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x1e, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x1e, 4) | inferred |
| 4 | 0x33fd58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x33fd58 | if ((unique, 0x31500, 1)) goto (ram, 0x33fea4, 1) |  | (ram, 0x33fea4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x33fd5c | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (register, 0x40a0, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (register, 0x40a0, 8) | exact |
| 7 | 0x33fd5c | (unique, 0x100000a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x33fd5c | (unique, 0x24100, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ac, 8) | inferred |
| 9 | 0x33fd60 | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (const, 0x2e, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x2e, 8) | exact |
| 10 | 0x33fd60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x33fd60 | (unique, 0x100000b4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x33fd60 | (unique, 0xbc00, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8) | inferred |
| 13 | 0x33fd64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x33fd64 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x33fd64 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x2d, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x2d, 4) | inferred |
| 16 | 0x33fd64 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 17 | 0x33fd68 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (const, 0x8, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | exact |
| 18 | 0x33fd68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x33fd68 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x30, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x30, 4) | inferred |
| 20 | 0x33fd68 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x30, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x30, 4) | inferred |
| 21 | 0x33fd68 | (unique, 0x100000c4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x33fd68 | (unique, 0xc200, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8) | inferred |
| 23 | 0x33fd6c | *((unique, 0x100000d4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 2) | exact |
| 24 | 0x33fd6c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x34, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x34, 4) | inferred |
| 25 | 0x33fd6c | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x34, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x34, 4) | inferred |
| 26 | 0x33fd6c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x33fd6c | (unique, 0x100000d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000d4, 8) | (unique, 0xbe00, 8) | inferred |
| 28 | 0x33fd70 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 29 | 0x33fd70 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 30 | 0x33fd70 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3a, 4) | inferred |
| 31 | 0x33fd70 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3c, 4) | inferred |
| 32 | 0x33fd70 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x3a, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x3a, 4) | inferred |
| 33 | 0x33fd70 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x3c, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x3c, 4) | inferred |
| 34 | 0x33fd70 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x33fd70 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 36 | 0x33fd74 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 37 | 0x33fd74 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3f, 4) | inferred |
| 38 | 0x33fd74 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x3f, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x3f, 4) | inferred |
| 39 | 0x33fd78 | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (const, 0x18, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x18, 8) | exact |
| 40 | 0x33fd78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x33fd78 | (unique, 0x100000dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x33fd78 | (unique, 0xc000, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8) | inferred |
| 43 | 0x33fd7c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x33fd7c | if ((unique, 0x31500, 1)) goto (ram, 0x33fdb8, 1) |  | (ram, 0x33fdb8, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x33fd80 | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0x1c, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x1c, 8) | exact |
| 46 | 0x33fd80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x33fd80 | (unique, 0x100000ec, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x33fd80 | (unique, 0xc000, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8) | inferred |
| 49 | 0x33fd84 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x33fd84 | if ((unique, 0x31500, 1)) goto (ram, 0x33fdb8, 1) |  | (ram, 0x33fdb8, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x33fd88 | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (const, 0x2c, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x2c, 8) | exact |
| 52 | 0x33fd88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x33fd88 | (unique, 0x1000013c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x33fd88 | (unique, 0xbc00, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000144, 8) | inferred |
| 55 | 0x33fda4 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 56 | 0x33fdac | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 57 | 0x33fdb0 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x20, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x20, 8) | exact |
| 58 | 0x33fdb0 | *((unique, 0xef00, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20, 4) | exact |
| 59 | 0x33fdb0 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (const, 0x24, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x24, 8) | exact |
| 60 | 0x33fdb0 | *((unique, 0x73e00, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | exact |
| 61 | 0x33fdb0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xf8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xf8, 4) | inferred |
| 62 | 0x33fdb0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xfa, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xfa, 4) | inferred |
| 63 | 0x33fdb0 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0xf8, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0xf8, 4) | inferred |
| 64 | 0x33fdb0 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0xfa, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0xfa, 4) | inferred |
| 65 | 0x33fdb0 | (unique, 0x1000014c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x33fdb0 | (unique, 0xef00, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xef00, 8) | (unique, 0x10000154, 8) | inferred |
| 67 | 0x33fdb0 | (unique, 0x1000015c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x33fdb0 | (unique, 0x73e00, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000164, 8) | inferred |
| 69 | 0x33fdb4 | branch((ram, 0x33fe84, 1)) |  | (ram, 0x33fe84, 1) | inferred |
| 70 | 0x33fdb8 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (const, 0x20, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x20, 8) | exact |
| 71 | 0x33fdb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x33fdb8 | (unique, 0x100000fc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000fc, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x33fdb8 | (unique, 0xc000, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8) | inferred |
| 74 | 0x33fdc0 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (const, 0x2d, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x2d, 8) | exact |
| 75 | 0x33fdc0 | *((unique, 0xbc00, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | exact |
| 76 | 0x33fdc0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x99, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x99, 4) | inferred |
| 77 | 0x33fdc0 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x99, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x99, 4) | inferred |
| 78 | 0x33fdc0 | (unique, 0x1000010c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8) | inferred |
| 79 | 0x33fdc0 | (unique, 0xbc00, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000114, 8) | inferred |
| 80 | 0x33fdc4 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 81 | 0x33fdc8 | (unique, 0x10000124, 8) = (unique, 0x1000011c, 8) + (const, 0x24, 8) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x24, 8) | exact |
| 82 | 0x33fdc8 | *((unique, 0xc000, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | exact |
| 83 | 0x33fdc8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x9d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x9d, 4) | inferred |
| 84 | 0x33fdc8 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x9d, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x9d, 4) | inferred |
| 85 | 0x33fdc8 | (unique, 0x1000011c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011c, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x33fdc8 | (unique, 0xc000, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8) | inferred |
| 87 | 0x33fdcc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x33fdcc | if ((unique, 0x31300, 1)) goto (ram, 0x33fe84, 1) |  | (ram, 0x33fe84, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x33fdd4 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x20, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x20, 8) | exact |
| 90 | 0x33fdd4 | *((unique, 0xc000, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | exact |
| 91 | 0x33fdd4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xa2, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xa2, 4) | inferred |
| 92 | 0x33fdd4 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0xa2, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0xa2, 4) | inferred |
| 93 | 0x33fdd4 | (unique, 0x1000012c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x33fdd4 | (unique, 0xc000, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8) | inferred |
| 95 | 0x33fdd8 | branch((ram, 0x33fe84, 1)) |  | (ram, 0x33fe84, 1) | inferred |
| 96 | 0x33fde4 | (register, 0x4000, 8) = (ram, 0x32c840, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32c840, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (co... | inferred |
| 97 | 0x33fde4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xa8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xa8, 4) | inferred |
| 98 | 0x33fde4 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0xa8, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0xa8, 4) | inferred |
| 99 | 0x33fde8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 100 | 0x33fde8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xaa, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xaa, 4) | inferred |
| 101 | 0x33fde8 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0xaa, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0xaa, 4) | inferred |
| 102 | 0x33fde8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 103 | 0x33fdec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 104 | 0x33fdec | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x33fdf0 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 106 | 0x33fdf0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xae, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xae, 4) | inferred |
| 107 | 0x33fdf0 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0xae, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0xae, 4) | inferred |
| 108 | 0x33fdf4 | (unique, 0x4fd00, 4) = int_left((register, 0x40a8, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x40a8, 4), (const, 0x8, 4) | inferred |
| 109 | 0x33fdf4 | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x33fdf4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 111 | 0x33fdf4 | (ram, 0x990118, 1) = phi((ram, 0x990118, 1), (ram, 0x990118, 1)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (ram, 0x990118, 1) | inferred |
| 112 | 0x33fdf8 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xf00, 4) | inferred |
| 113 | 0x33fdfc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x100, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x100, 4) | exact |
| 114 | 0x33fe00 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 115 | 0x33fe1c | goto *((unique, 0x50c00, 4)) |  | (unique, 0x50c00, 4) | inferred |
| 116 | 0x33fe20 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x18, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x18, 8) | exact |
| 117 | 0x33fe20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x33fe20 | (unique, 0x100001ac, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x33fe20 | (unique, 0xc000, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8) | inferred |
| 120 | 0x33fe28 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 121 | 0x33fe2c | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (const, 0x20, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x20, 8) | exact |
| 122 | 0x33fe2c | *((unique, 0xef00, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x10, 4) | exact |
| 123 | 0x33fe2c | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (const, 0x24, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x24, 8) | exact |
| 124 | 0x33fe2c | *((unique, 0x73e00, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | exact |
| 125 | 0x33fe2c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x132, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x132, 4) | inferred |
| 126 | 0x33fe2c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x134, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x134, 4) | inferred |
| 127 | 0x33fe2c | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x132, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x132, 4) | inferred |
| 128 | 0x33fe2c | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x134, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x134, 4) | inferred |
| 129 | 0x33fe2c | (unique, 0x100001bc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001bc, 8) | (register, 0x4008, 8) | inferred |
| 130 | 0x33fe2c | (unique, 0xef00, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c4, 8) | inferred |
| 131 | 0x33fe2c | (unique, 0x100001cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001cc, 8) | (register, 0x4008, 8) | inferred |
| 132 | 0x33fe2c | (unique, 0x73e00, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001d4, 8) | inferred |
| 133 | 0x33fe30 | branch((ram, 0x33fe84, 1)) |  | (ram, 0x33fe84, 1) | inferred |
| 134 | 0x33fe3c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x33fe40 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 136 | 0x33fe40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4) | inferred |
| 137 | 0x33fe40 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xe3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xe3, 4) | inferred |
| 138 | 0x33fe40 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0xe3, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0xe3, 4) | inferred |
| 139 | 0x33fe48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 140 | 0x33fe4c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x33fe4c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xee, 4) | inferred |
| 142 | 0x33fe4c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0xee, 4) | inferred |
| 143 | 0x33fe4c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xee, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xee, 4) | inferred |
| 144 | 0x33fe4c | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0xee, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0xee, 4) | inferred |
| 145 | 0x33fe58 | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (const, 0x18, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x18, 8) | exact |
| 146 | 0x33fe58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x33fe58 | (unique, 0x1000017c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000017c, 8) | (register, 0x4008, 8) | inferred |
| 148 | 0x33fe58 | (unique, 0xc000, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8) | inferred |
| 149 | 0x33fe5c | (register, 0x4050, 4) = copy((const, 0x20, 4)) | (register, 0x4050, 4) | (const, 0x20, 4) | inferred |
| 150 | 0x33fe60 | (register, 0x108, 1) = int_equal((unique, 0x1000005f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000005f, 1), (const, 0x0, 1) | inferred |
| 151 | 0x33fe60 | (unique, 0x1000005f, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x1000005f, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 152 | 0x33fe64 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 153 | 0x33fe68 | branch((ram, 0x33fe7c, 1)) |  | (ram, 0x33fe7c, 1) | inferred |
| 154 | 0x33fe6c | (unique, 0x10000174, 8) = (unique, 0x1000016c, 8) + (const, 0x18, 8) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x18, 8) | exact |
| 155 | 0x33fe6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x33fe6c | (unique, 0x1000016c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016c, 8) | (register, 0x4008, 8) | inferred |
| 157 | 0x33fe6c | (unique, 0xc000, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8) | inferred |
| 158 | 0x33fe70 | (register, 0x4050, 4) = copy((const, 0x18, 4)) | (register, 0x4050, 4) | (const, 0x18, 4) | inferred |
| 159 | 0x33fe74 | (unique, 0x7e200, 4) = int_and((unique, 0x4fd00, 4), (const, 0x6000, 4)) | (unique, 0x7e200, 4) | (unique, 0x4fd00, 4), (const, 0x6000, 4) | inferred |
| 160 | 0x33fe74 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 161 | 0x33fe78 | (unique, 0x10000040, 4) = int_mult((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x10000040, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 162 | 0x33fe7c | if ((unique, 0x10000055, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000055, 1) | inferred |
| 163 | 0x33fe7c | (unique, 0x3b200, 4) = phi((unique, 0x1000009c, 4), (unique, 0x100000a0, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009c, 4), (unique, 0x100000a0, 4) | inferred |
| 164 | 0x33fe7c | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 165 | 0x33fe7c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 166 | 0x33fe7c | (register, 0x4040, 4) = phi((unique, 0x10000040, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (unique, 0x10000040, 4), (unique, 0x4fd00, 4) | inferred |
| 167 | 0x33fe7c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 168 | 0x33fe7c | (unique, 0x10000055, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x10000055, 1) | (register, 0x101, 1) | inferred |
| 169 | 0x33fe7c | (unique, 0x1000009c, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000009c, 4) | (register, 0x4040, 4) | inferred |
| 170 | 0x33fe7c | (unique, 0x100000a0, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000a0, 4) | (register, 0x4048, 4) | inferred |
| 171 | 0x33fe80 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x20, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x20, 8) | exact |
| 172 | 0x33fe80 | *((unique, 0xef00, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4) | exact |
| 173 | 0x33fe80 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (const, 0x24, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x24, 8) | exact |
| 174 | 0x33fe80 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 175 | 0x33fe80 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x118, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x118, 4) | inferred |
| 176 | 0x33fe80 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x11a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x11a, 4) | inferred |
| 177 | 0x33fe80 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x118, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x118, 4) | inferred |
| 178 | 0x33fe80 | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x11a, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x11a, 4) | inferred |
| 179 | 0x33fe80 | (unique, 0x1000018c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018c, 8) | (register, 0x4008, 8) | inferred |
| 180 | 0x33fe80 | (unique, 0xef00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xef00, 8) | (unique, 0x10000194, 8) | inferred |
| 181 | 0x33fe80 | (unique, 0x1000019c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8) | inferred |
| 182 | 0x33fe80 | (unique, 0x73e00, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001a4, 8) | inferred |
| 183 | 0x33fe84 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0... | inferred |
| 184 | 0x33fe84 | (ram, 0x990118, 1) = phi((ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0x990118, 1)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0x990118, 1), (ram, 0... | inferred |
| 185 | 0x33fe90 | (unique, 0x31500, 1) = int_notequal((ram, 0x990118, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x990118, 1), (const, 0x0, 1) | inferred |
| 186 | 0x33fe90 | if ((unique, 0x31500, 1)) goto (ram, 0x33fea0, 1) |  | (ram, 0x33fea0, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x33fe94 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (const, 0x40, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x40, 8) | exact |
| 188 | 0x33fe94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 189 | 0x33fe94 | (unique, 0x100001dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8) | inferred |
| 190 | 0x33fe94 | (unique, 0xbe00, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e4, 8) | inferred |
| 191 | 0x33fe98 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 192 | 0x33fe9c | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x40, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x40, 8) | exact |
| 193 | 0x33fe9c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 194 | 0x33fe9c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x80, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x80, 4) | inferred |
| 195 | 0x33fe9c | (ram, 0x990118, 1) = indirect((ram, 0x990118, 1), (const, 0x80, 4)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (const, 0x80, 4) | inferred |
| 196 | 0x33fe9c | (unique, 0x100001ec, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8) | inferred |
| 197 | 0x33fe9c | (unique, 0xbe00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f4, 8) | inferred |
| 198 | 0x33fea0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 199 | 0x33fea0 | (ram, 0x990118, 1) = phi((ram, 0x990118, 1), (ram, 0x990118, 1)) | (ram, 0x990118, 1) | (ram, 0x990118, 1), (ram, 0x990118, 1) | inferred |
| 200 | 0x33fea4 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 201 | 0x33fea4 | (ram, 0x990118, 1) = copy((ram, 0x990118, 1)) | (ram, 0x990118, 1) | (ram, 0x990118, 1) | inferred |
| 202 | 0x33feb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 203 | 0x33feb0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 204 | 0x33feb0 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 205 | 0x33feb0 | (ram, 0x990118, 1) = copy((ram, 0x990118, 1)) | (ram, 0x990118, 1) | (ram, 0x990118, 1) | inferred |
| 206 | 0x33feb0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x33feb0 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 208 | 0x33feb0 | (ram, 0x990118, 1) = copy((ram, 0x990118, 1)) | (ram, 0x990118, 1) | (ram, 0x990118, 1) | inferred |
| 209 | 0x33feb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 210 | 0x33feb0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 211 | 0x33feb0 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 212 | 0x33feb0 | (ram, 0x990118, 1) = copy((ram, 0x990118, 1)) | (ram, 0x990118, 1) | (ram, 0x990118, 1) | inferred |
| 213 | 0x33feb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x33fd34\n0x33fd58"]
    BB1["Block 1\n0x33fea4\n0x33feb0"]
    BB2["Block 2\n0x33fd5c\n0x33fd7c"]
    BB3["Block 3\n0x33fd80\n0x33fd84"]
    BB4["Block 4\n0x33fdb8\n0x33fdcc"]
    BB5["Block 5\n0x33fdd0\n0x33fdd8"]
    BB6["Block 6\n0x33fd88\n0x33fda4"]
    BB7["Block 7\n0x33fddc\n0x33fdf0"]
    BB8["Block 8\n0x33fda8\n0x33fdb4"]
    BB9["Block 9\n0x33fdf4\n0x33fe1c"]
    BB10["Block 10\n0x33fe6c\n0x33fe78"]
    BB11["Block 11\n0x33fe58\n0x33fe68"]
    BB12["Block 12\n0x33fe7c\n0x33fe7c"]
    BB13["Block 13\n0x33fe7c\n0x33fe7c"]
    BB14["Block 14\n0x33fe7c\n0x33fe80"]
    BB15["Block 15\n0x33fe34\n0x33feb0"]
    BB16["Block 16\n0x33fe20\n0x33fe30"]
    BB17["Block 17\n0x33fe84\n0x33fe90"]
    BB18["Block 18\n0x33fe94\n0x33fe9c"]
    BB19["Block 19\n0x33fea0\n0x33feb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB17
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"switch case"| BB16
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33fd34 | 0x33fd58 | 0 | 2 |
| 1 | 0x33fea4 | 0x33feb0 | 1 | 0 |
| 2 | 0x33fd5c | 0x33fd7c | 1 | 2 |
| 3 | 0x33fd80 | 0x33fd84 | 1 | 2 |
| 4 | 0x33fdb8 | 0x33fdcc | 2 | 2 |
| 5 | 0x33fdd0 | 0x33fdd8 | 1 | 1 |
| 6 | 0x33fd88 | 0x33fda4 | 1 | 4 |
| 7 | 0x33fddc | 0x33fdf0 | 1 | 1 |
| 8 | 0x33fda8 | 0x33fdb4 | 1 | 1 |
| 9 | 0x33fdf4 | 0x33fe1c | 2 | 4 |
| 10 | 0x33fe6c | 0x33fe78 | 1 | 1 |
| 11 | 0x33fe58 | 0x33fe68 | 1 | 1 |
| 12 | 0x33fe7c | 0x33fe7c | 2 | 2 |
| 13 | 0x33fe7c | 0x33fe7c | 1 | 1 |
| 14 | 0x33fe7c | 0x33fe80 | 2 | 1 |
| 15 | 0x33fe34 | 0x33feb0 | 1 | 0 |
| 16 | 0x33fe20 | 0x33fe30 | 1 | 1 |
| 17 | 0x33fe84 | 0x33fe90 | 6 | 2 |
| 18 | 0x33fe94 | 0x33fe9c | 1 | 1 |
| 19 | 0x33fea0 | 0x33feb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x33fd34\n0x33fd5b"]
    BB1["Block 1\n0x33fd5c\n0x33fd7f"]
    BB2["Block 2\n0x33fd80\n0x33fd87"]
    BB3["Block 3\n0x33fd88\n0x33fd93"]
    BB4["Block 4\n0x33fd94\n0x33fda3"]
    BB5["Block 5\n0x33fda4\n0x33fda7"]
    BB6["Block 6\n0x33fda8\n0x33fdb7"]
    BB7["Block 7\n0x33fdb8\n0x33fdcf"]
    BB8["Block 8\n0x33fdd0\n0x33fddb"]
    BB9["Block 9\n0x33fddc\n0x33fdf3"]
    BB10["Block 10\n0x33fdf4\n0x33fe0b"]
    BB11["Block 11\n0x33fe0c\n0x33fe1b"]
    BB12["Block 12\n0x33fe1c\n0x33fe1f"]
    BB13["Block 13\n0x33fe20\n0x33fe33"]
    BB14["Block 14\n0x33fe34\n0x33fe57"]
    BB15["Block 15\n0x33fe58\n0x33fe6b"]
    BB16["Block 16\n0x33fe6c\n0x33fe7b"]
    BB17["Block 17\n0x33fe7c\n0x33fe83"]
    BB18["Block 18\n0x33fe84\n0x33fe93"]
    BB19["Block 19\n0x33fe94\n0x33fe9f"]
    BB20["Block 20\n0x33fea0\n0x33fea3"]
    BB21["Block 21\n0x33fea4\n0x33feb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB18
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB14
    BB12 -->|"COMPUTED JUMP"| BB15
    BB12 -->|"COMPUTED JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33fd34 | 0x33fd5b | 10 |
| 1 | 0x33fd5c | 0x33fd7f | 9 |
| 2 | 0x33fd80 | 0x33fd87 | 2 |
| 3 | 0x33fd88 | 0x33fd93 | 3 |
| 4 | 0x33fd94 | 0x33fda3 | 4 |
| 5 | 0x33fda4 | 0x33fda7 | 1 |
| 6 | 0x33fda8 | 0x33fdb7 | 4 |
| 7 | 0x33fdb8 | 0x33fdcf | 6 |
| 8 | 0x33fdd0 | 0x33fddb | 3 |
| 9 | 0x33fddc | 0x33fdf3 | 6 |
| 10 | 0x33fdf4 | 0x33fe0b | 6 |
| 11 | 0x33fe0c | 0x33fe1b | 4 |
| 12 | 0x33fe1c | 0x33fe1f | 1 |
| 13 | 0x33fe20 | 0x33fe33 | 5 |
| 14 | 0x33fe34 | 0x33fe57 | 9 |
| 15 | 0x33fe58 | 0x33fe6b | 5 |
| 16 | 0x33fe6c | 0x33fe7b | 4 |
| 17 | 0x33fe7c | 0x33fe83 | 2 |
| 18 | 0x33fe84 | 0x33fe93 | 4 |
| 19 | 0x33fe94 | 0x33fe9f | 3 |
| 20 | 0x33fea0 | 0x33fea3 | 1 |
| 21 | 0x33fea4 | 0x33feb3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 15 |
| 9 | 16 |
| 17 | 18 |
| 17 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 4 | 0..3 | 9, 17, 8, 7 | out_edges=4 |
| cfg_multiway | 9 | — | 4 | 0..3 | 16, 15, 11, 10 | out_edges=4 |
| jump_table_candidate | 6 | 0x33fda4 | None | unknown |  | LOAD |
| jump_table_candidate | 9 | 0x33fe1c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | ras | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33fbd4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterCreate["_rwOpenGLRasterCreate"]
    _rwOpenGLGetRasterFormat_callee["_rwOpenGLGetRasterFormat"]
    _rwOpenGLRasterCreate -->|"call"| _rwOpenGLGetRasterFormat_callee
    Create_callee["Create"]
    _rwOpenGLRasterCreate -->|"call"| Create_callee
    _rwerror_callee["_rwerror"]
    _rwOpenGLRasterCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLRasterCreate -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetRasterFormat` | `—` | `0x33fbd4` | `0x33fd54` | No | No |  |
| `Create` | `RQRenderTarget` | `0x32c840` | `0x33fde4` | No | Yes | Create |
| `_rwerror` | `—` | `0x32c620` | `0x33fe40` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33fe4c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921fb8` | — | — | DATA | No | Yes |
| `0x866f38` | — | — | INDIRECTION | No | Yes |
| `0x8886b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwOpenGLRasterCreate | — | WRITE | Yes | Yes |
