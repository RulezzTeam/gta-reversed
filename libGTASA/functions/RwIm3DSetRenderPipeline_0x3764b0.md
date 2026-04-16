# Function: `RwIm3DSetRenderPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3764b0` |
| **Signature** | `RxPipeline * RwIm3DSetRenderPipeline(RxPipeline * pipeline, RwPrimitiveType primType)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x3764b0` .. `0x376747` |

## Function Metadata

**Comment:**

baim3d.cpp:1049
DWARF DIE: f8398
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3764b0
 * Signature: RxPipeline * RwIm3DSetRenderPipeline(RxPipeline * pipeline, RwPrimitiveType primType)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RwPrimitiveType | RwPrimitiveType
 */

/* baim3d.cpp:1049
   DWARF DIE: f8398
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * RwIm3DSetRenderPipeline(RxPipeline *pipeline,RwPrimitiveType primType)

{
  RwError local_18;
  
  if (pipeline == (RxPipeline *)0x0) {
    switch(primType - rwPRIMTYPELINELIST) {
    case rwPRIMTYPENAPRIMTYPE:
      *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x20) =
           *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x58);
      pipeline = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x58)
      ;
      break;
    case rwPRIMTYPELINELIST:
      *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x28) =
           *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x60);
      pipeline = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x60)
      ;
      break;
    case rwPRIMTYPEPOLYLINE:
      *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 8) =
           *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x40);
      pipeline = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 8);
      break;
    case rwPRIMTYPETRILIST:
      *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x18) =
           *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x50);
      pipeline = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x50)
      ;
      break;
    case rwPRIMTYPETRISTRIP:
      *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x10) =
           *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x48);
      pipeline = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x10)
      ;
      break;
    case rwPRIMTYPETRIFAN:
      *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x30) =
           *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x68);
      pipeline = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x68)
      ;
      break;
    default:
      goto switchD_003764dc_default;
    }
  }
  else {
    switch(primType - rwPRIMTYPELINELIST) {
    case rwPRIMTYPENAPRIMTYPE:
      *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x20) = pipeline
      ;
      break;
    case rwPRIMTYPELINELIST:
      *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x28) = pipeline
      ;
      break;
    case rwPRIMTYPEPOLYLINE:
      *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 8) = pipeline;
      break;
    case rwPRIMTYPETRILIST:
      *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x18) = pipeline
      ;
      break;
    case rwPRIMTYPETRISTRIP:
      *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x10) = pipeline
      ;
      break;
    case rwPRIMTYPETRIFAN:
      *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x30) = pipeline
      ;
      break;
    default:
switchD_003764dc_default:
      local_18.pluginID = 0;
      local_18.errorCode = _rwerror(0x25);
      RwErrorSet(&local_18);
      pipeline = (RxPipeline *)0x0;
    }
  }
  return pipeline;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3764bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x3764c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3764c4` | **CBRANCH** | `` | `(ram, 0x376504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3764dc` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x3764f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x3764fc` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (unique, 0x10000024, 8)` | Integer addition |
| 6 | `0x3764fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x3764fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3764fc` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3764fc` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 10 | `0x3764fc` | **CAST** | `(unique, 0x1000025c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x3764fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 12 | `0x376500` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 13 | `0x376518` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x376530` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x376530` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x376538` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (unique, 0x1000002c, 8)` | Integer addition |
| 17 | `0x376538` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x376538` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4058, 8), (const, 0x58, 8)` | Integer addition |
| 19 | `0x376538` | **CAST** | `(unique, 0x100001dc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x376538` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 21 | `0x37653c` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (unique, 0x10000034, 8)` | Integer addition |
| 22 | `0x37653c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 23 | `0x37653c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37653c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37653c` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer addition |
| 26 | `0x37653c` | **CAST** | `(unique, 0x100001ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 27 | `0x37653c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 28 | `0x376544` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x37654c` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (unique, 0x1000003c, 8)` | Integer addition |
| 30 | `0x37654c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x37654c` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 32 | `0x37654c` | **CAST** | `(unique, 0x100001fc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x37654c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 34 | `0x376550` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 35 | `0x376558` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x37655c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x25, 4)` | Direct function call |
| 37 | `0x37655c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x37655c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x37655c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x376564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x376568` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x376568` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x376568` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x376568` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x376568` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37656c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x376570` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 48 | `0x376588` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x376590` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (unique, 0x1000004c, 8)` | Integer addition |
| 50 | `0x376590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x376590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x376590` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x376590` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 54 | `0x376590` | **CAST** | `(unique, 0x1000024c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 55 | `0x376590` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 56 | `0x376594` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 57 | `0x3765ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x3765b4` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (unique, 0x10000054, 8)` | Integer addition |
| 59 | `0x3765b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 60 | `0x3765b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3765b4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3765b4` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 63 | `0x3765b4` | **CAST** | `(unique, 0x1000023c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 64 | `0x3765b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 65 | `0x3765b8` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 66 | `0x3765d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x3765d8` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (unique, 0x1000005c, 8)` | Integer addition |
| 68 | `0x3765d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 69 | `0x3765d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3765d8` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3765d8` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 72 | `0x3765d8` | **CAST** | `(unique, 0x1000022c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 73 | `0x3765d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 74 | `0x3765dc` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 75 | `0x3765f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x3765fc` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (unique, 0x10000064, 8)` | Integer addition |
| 77 | `0x3765fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 78 | `0x3765fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3765fc` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3765fc` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 81 | `0x3765fc` | **CAST** | `(unique, 0x1000021c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 82 | `0x3765fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 83 | `0x376600` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 84 | `0x376618` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x376620` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (unique, 0x1000006c, 8)` | Integer addition |
| 86 | `0x376620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x376620` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x376620` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x376620` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 90 | `0x376620` | **CAST** | `(unique, 0x1000020c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 91 | `0x376620` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 92 | `0x376624` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 93 | `0x37663c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x37663c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x376644` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (unique, 0x10000074, 8)` | Integer addition |
| 96 | `0x376644` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x376644` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(register, 0x4058, 8), (const, 0x60, 8)` | Integer addition |
| 98 | `0x376644` | **CAST** | `(unique, 0x100001ac, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 99 | `0x376644` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 100 | `0x376648` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (unique, 0x1000007c, 8)` | Integer addition |
| 101 | `0x376648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 102 | `0x376648` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x376648` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x376648` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer addition |
| 105 | `0x376648` | **CAST** | `(unique, 0x100001bc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 106 | `0x376648` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 107 | `0x376650` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x376658` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (unique, 0x10000084, 8)` | Integer addition |
| 109 | `0x376658` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x376658` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Integer addition |
| 111 | `0x376658` | **CAST** | `(unique, 0x100001cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 112 | `0x376658` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 113 | `0x37665c` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 114 | `0x376674` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x376674` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x37667c` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (unique, 0x1000008c, 8)` | Integer addition |
| 117 | `0x37667c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x37667c` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4058, 8), (const, 0x40, 8)` | Integer addition |
| 119 | `0x37667c` | **CAST** | `(unique, 0x1000017c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 120 | `0x37667c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 121 | `0x376680` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (unique, 0x10000094, 8)` | Integer addition |
| 122 | `0x376680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 123 | `0x376680` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x376680` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x376680` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 126 | `0x376680` | **CAST** | `(unique, 0x1000018c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 127 | `0x376680` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 128 | `0x376688` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x376690` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (unique, 0x1000009c, 8)` | Integer addition |
| 130 | `0x376690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x376690` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 132 | `0x376690` | **CAST** | `(unique, 0x1000019c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 133 | `0x376690` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 134 | `0x376694` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 135 | `0x3766ac` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x3766ac` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x3766b4` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (unique, 0x100000a4, 8)` | Integer addition |
| 138 | `0x3766b4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x3766b4` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Integer addition |
| 140 | `0x3766b4` | **CAST** | `(unique, 0x1000014c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 141 | `0x3766b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 142 | `0x3766b8` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (unique, 0x100000ac, 8)` | Integer addition |
| 143 | `0x3766b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 144 | `0x3766b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3766b8` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3766b8` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 147 | `0x3766b8` | **CAST** | `(unique, 0x1000015c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 148 | `0x3766b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 149 | `0x3766c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x3766c8` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (unique, 0x100000b4, 8)` | Integer addition |
| 151 | `0x3766c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x3766c8` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 153 | `0x3766c8` | **CAST** | `(unique, 0x1000016c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 154 | `0x3766c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 155 | `0x3766cc` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 156 | `0x3766e4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x3766e4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x3766ec` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (unique, 0x100000bc, 8)` | Integer addition |
| 159 | `0x3766ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x3766ec` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Integer addition |
| 161 | `0x3766ec` | **CAST** | `(unique, 0x1000011c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 162 | `0x3766ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 163 | `0x3766f0` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (unique, 0x100000c4, 8)` | Integer addition |
| 164 | `0x3766f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 165 | `0x3766f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3766f0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3766f0` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 168 | `0x3766f0` | **CAST** | `(unique, 0x1000012c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 169 | `0x3766f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 170 | `0x3766f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x376700` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (unique, 0x100000cc, 8)` | Integer addition |
| 172 | `0x376700` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x376700` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 174 | `0x376700` | **CAST** | `(unique, 0x1000013c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 175 | `0x376700` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 176 | `0x376704` | **BRANCH** | `` | `(ram, 0x37673c, 1)` | Unconditional jump to target address |
| 177 | `0x37671c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x37671c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 179 | `0x376724` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (unique, 0x100000d4, 8)` | Integer addition |
| 180 | `0x376724` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x376724` | **INT_ADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4058, 8), (const, 0x68, 8)` | Integer addition |
| 182 | `0x376724` | **CAST** | `(unique, 0x100000ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 183 | `0x376724` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 184 | `0x376728` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (unique, 0x100000dc, 8)` | Integer addition |
| 185 | `0x376728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 186 | `0x376728` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x376728` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x376728` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 189 | `0x376728` | **CAST** | `(unique, 0x100000fc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 190 | `0x376728` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 191 | `0x376730` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x376738` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (unique, 0x100000e4, 8)` | Integer addition |
| 193 | `0x376738` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x376738` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4048, 8), (const, 0x68, 8)` | Integer addition |
| 195 | `0x376738` | **CAST** | `(unique, 0x1000010c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 196 | `0x376738` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 197 | `0x37673c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x37673c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x37673c` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x376744` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 201 | `0x376744` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 202 | `0x376744` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4000, 4) | ? | — | 59 | 549 | 490 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 549 | 549 | 0 |
| pipeline | (register, 0x4000, 8) | ? | — | 87 | 518 | 431 |
| pipeline | (register, 0x4000, 8) | ? | — | 71 | 518 | 447 |
| pipeline | (register, 0x4000, 8) | ? | — | 26 | 518 | 492 |
| pipeline | (register, 0x4000, 8) | ? | — | 275 | 518 | 243 |
| pipeline | (register, 0x4000, 8) | ? | — | 311 | 518 | 207 |
| pipeline | (register, 0x4000, 8) | ? | — | 348 | 518 | 170 |
| pipeline | (register, 0x4000, 8) | ? | — | 385 | 518 | 133 |
| pipeline | (register, 0x4000, 8) | ? | — | 422 | 518 | 96 |
| pipeline | (register, 0x4000, 8) | ? | — | 459 | 518 | 59 |
| primType | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 9 |
| primType | RwPrimitiveType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | 0x37673c | RETURN@0x376744 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3764b0 | — |
| block_1 | BlockNode | B1 | 0x376504 | — |
| block_2 | BlockNode | B2 | 0x376708 | — |
| block_3 | BlockNode | B3 | 0x3766d0 | — |
| block_4 | BlockNode | B4 | 0x376698 | — |
| block_5 | BlockNode | B5 | 0x376660 | — |
| block_6 | BlockNode | B6 | 0x376628 | — |
| block_7 | BlockNode | B7 | 0x37651c | — |
| block_8 | BlockNode | B8 | 0x3764c8 | — |
| block_9 | BlockNode | B9 | 0x376554 | — |
| block_10 | BlockNode | B10 | 0x376604 | — |
| block_11 | BlockNode | B11 | 0x3765e0 | — |
| block_12 | BlockNode | B12 | 0x3765bc | — |
| block_13 | BlockNode | B13 | 0x376598 | — |
| block_14 | BlockNode | B14 | 0x376574 | — |
| block_15 | BlockNode | B15 | 0x3764e0 | — |
| block_16 | BlockNode | B16 | 0x37673c | — |
| stmt_0 | StmtNode | assignment | 0x3764bc | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3764c4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3764c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x376504, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3764dc | 3 |
| expr_7 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3764f4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3764fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (unique, 0x10000024, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3764fc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3764fc | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xee, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3764fc | 8 |
| expr_17 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xee, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3764fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3764fc | 10 |
| expr_21 | ExprNode | (unique, 0x1000025c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3764fc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000264, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x376500 | 12 |
| expr_25 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x376518 | 13 |
| expr_27 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x376530 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x376530 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x376538 | 16 |
| expr_33 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x376538 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x376538 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4058, 8), (const, 0x58, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x376538 | 19 |
| expr_39 | ExprNode | (unique, 0x100001dc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x376538 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37653c | 21 |
| expr_43 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (unique, 0x10000034, 8) | — | — |
| stmt_44 | StmtNode | store | 0x37653c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37653c | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1bd, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37653c | 24 |
| expr_49 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x1bd, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37653c | 25 |
| expr_51 | ExprNode | (unique, 0x10000034, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37653c | 26 |
| expr_53 | ExprNode | (unique, 0x100001ec, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37653c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x376544 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37654c | 29 |
| expr_59 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_60 | StmtNode | load | 0x37654c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37654c | 31 |
| expr_63 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37654c | 32 |
| expr_65 | ExprNode | (unique, 0x100001fc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37654c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x376550 | 34 |
| expr_69 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x376558 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x37655c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x25, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37655c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37655c | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37655c | 39 |
| expr_79 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x3b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x376564 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x376568 | 41 |
| expr_83 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x376568 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x376568 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x376568 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x376568 | 45 |
| expr_91 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x46, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37656c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x376570 | 47 |
| expr_95 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x376588 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x376590 | 49 |
| expr_99 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_100 | StmtNode | store | 0x376590 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x376590 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x376590 | 52 |
| expr_105 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xd9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x376590 | 53 |
| expr_107 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x376590 | 54 |
| expr_109 | ExprNode | (unique, 0x1000024c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x376590 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000254, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x376594 | 56 |
| expr_113 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3765ac | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3765b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3765b4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3765b4 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3765b4 | 61 |
| expr_123 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xc4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3765b4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000054, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3765b4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000023c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3765b4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000244, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3765b8 | 65 |
| expr_131 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3765d0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3765d8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3765d8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3765d8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3765d8 | 70 |
| expr_141 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xaf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3765d8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3765d8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000022c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3765d8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000234, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3765dc | 74 |
| expr_149 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3765f4 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3765fc | 76 |
| expr_153 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3765fc | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3765fc | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3765fc | 79 |
| expr_159 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3765fc | 80 |
| expr_161 | ExprNode | (unique, 0x10000064, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3765fc | 81 |
| expr_163 | ExprNode | (unique, 0x1000021c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3765fc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x376600 | 83 |
| expr_167 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x376618 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x376620 | 85 |
| expr_171 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_172 | StmtNode | store | 0x376620 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x376620 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x376620 | 88 |
| expr_177 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x85, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x376620 | 89 |
| expr_179 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x376620 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x376620 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000214, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x376624 | 92 |
| expr_185 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x37663c | 93 |
| expr_187 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37663c | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x376644 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (unique, 0x10000074, 8) | — | — |
| stmt_192 | StmtNode | load | 0x376644 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x376644 | 97 |
| expr_195 | ExprNode | (unique, 0x10000074, 8) (register, 0x4058, 8), (const, 0x60, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x376644 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ac, 8) (ram, 0x99a358, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x376644 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x376648 | 100 |
| expr_201 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_202 | StmtNode | store | 0x376648 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x376648 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x198, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x376648 | 103 |
| expr_207 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x198, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x376648 | 104 |
| expr_209 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x376648 | 105 |
| expr_211 | ExprNode | (unique, 0x100001bc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x376648 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x376650 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x376658 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (unique, 0x10000084, 8) | — | — |
| stmt_218 | StmtNode | load | 0x376658 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x376658 | 110 |
| expr_221 | ExprNode | (unique, 0x10000084, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x376658 | 111 |
| expr_223 | ExprNode | (unique, 0x100001cc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x376658 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x37665c | 113 |
| expr_227 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x376674 | 114 |
| expr_229 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x376674 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x37667c | 116 |
| expr_233 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37667c | 117 |
| expr_235 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37667c | 118 |
| expr_237 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4058, 8), (const, 0x40, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37667c | 119 |
| expr_239 | ExprNode | (unique, 0x1000017c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37667c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x376680 | 121 |
| expr_243 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_244 | StmtNode | store | 0x376680 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x376680 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x173, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x376680 | 124 |
| expr_249 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x173, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x376680 | 125 |
| expr_251 | ExprNode | (unique, 0x10000094, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x376680 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x376680 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x376688 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x376690 | 129 |
| expr_259 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_260 | StmtNode | load | 0x376690 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x376690 | 131 |
| expr_263 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x376690 | 132 |
| expr_265 | ExprNode | (unique, 0x1000019c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x376690 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x376694 | 134 |
| expr_269 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3766ac | 135 |
| expr_271 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3766ac | 136 |
| expr_273 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3766b4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_276 | StmtNode | load | 0x3766b4 | 138 |
| expr_277 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3766b4 | 139 |
| expr_279 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4058, 8), (const, 0x50, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3766b4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000014c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3766b4 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3766b8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3766b8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3766b8 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3766b8 | 145 |
| expr_291 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x14e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3766b8 | 146 |
| expr_293 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3766b8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3766b8 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3766c0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3766c8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3766c8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3766c8 | 152 |
| expr_305 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3766c8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000016c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3766c8 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x3766cc | 155 |
| expr_311 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3766e4 | 156 |
| expr_313 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3766e4 | 157 |
| expr_315 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3766ec | 158 |
| expr_317 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3766ec | 159 |
| expr_319 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3766ec | 160 |
| expr_321 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4058, 8), (const, 0x48, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3766ec | 161 |
| expr_323 | ExprNode | (unique, 0x1000011c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3766ec | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000124, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3766f0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3766f0 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3766f0 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x129, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3766f0 | 166 |
| expr_333 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x129, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3766f0 | 167 |
| expr_335 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3766f0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000012c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3766f0 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3766f8 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x376700 | 171 |
| expr_343 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_344 | StmtNode | load | 0x376700 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x376700 | 173 |
| expr_347 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x376700 | 174 |
| expr_349 | ExprNode | (unique, 0x1000013c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x376700 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x376704 | 176 |
| expr_353 | ExprNode | None (ram, 0x37673c, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x37671c | 177 |
| expr_355 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37671c | 178 |
| expr_357 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x376724 | 179 |
| expr_359 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_360 | StmtNode | load | 0x376724 | 180 |
| expr_361 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x376724 | 181 |
| expr_363 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4058, 8), (const, 0x68, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x376724 | 182 |
| expr_365 | ExprNode | (unique, 0x100000ec, 8) (ram, 0x99a358, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x376724 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x376728 | 184 |
| expr_369 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_370 | StmtNode | store | 0x376728 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x376728 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x105, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x376728 | 187 |
| expr_375 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x105, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x376728 | 188 |
| expr_377 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x376728 | 189 |
| expr_379 | ExprNode | (unique, 0x100000fc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x376728 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x376730 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x376738 | 192 |
| expr_385 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_386 | StmtNode | load | 0x376738 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x376738 | 194 |
| expr_389 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4048, 8), (const, 0x68, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x376738 | 195 |
| expr_391 | ExprNode | (unique, 0x1000010c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x376738 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x37673c | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_396 | StmtNode | assignment | 0x37673c | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_398 | StmtNode | assignment | 0x37673c | 199 |
| expr_399 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4)... | — | — |
| stmt_400 | StmtNode | return | 0x376744 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x376744 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x376744 | 202 |
| expr_405 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3764bc | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 1 | 0x3764c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3764c4 | if ((unique, 0x31600, 1)) goto (ram, 0x376504, 1) |  | (ram, 0x376504, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3764dc | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 4 | 0x3764f4 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 5 | 0x3764fc | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (unique, 0x10000024, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (unique, 0x10000024, 8) | exact |
| 6 | 0x3764fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x3764fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xee, 4) | inferred |
| 8 | 0x3764fc | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xee, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xee, 4) | inferred |
| 9 | 0x3764fc | (unique, 0x10000024, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000024, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 10 | 0x3764fc | (unique, 0x1000025c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000025c, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x3764fc | (unique, 0xc200, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xc200, 8) | (unique, 0x10000264, 8) | inferred |
| 12 | 0x376500 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 13 | 0x376518 | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 14 | 0x376530 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 15 | 0x376530 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 16 | 0x376538 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (unique, 0x1000002c, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (unique, 0x1000002c, 8) | exact |
| 17 | 0x376538 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x376538 | (unique, 0x1000002c, 8) = (register, 0x4058, 8) + (const, 0x58, 8) | (unique, 0x1000002c, 8) | (register, 0x4058, 8), (const, 0x58, 8) | exact |
| 19 | 0x376538 | (unique, 0x100001dc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001dc, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x376538 | (unique, 0xc200, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8) | inferred |
| 21 | 0x37653c | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (unique, 0x10000034, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (unique, 0x10000034, 8) | exact |
| 22 | 0x37653c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 23 | 0x37653c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1bd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1bd, 4) | inferred |
| 24 | 0x37653c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x1bd, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x1bd, 4) | inferred |
| 25 | 0x37653c | (unique, 0x10000034, 8) = (register, 0x4058, 8) + (const, 0x20, 8) | (unique, 0x10000034, 8) | (register, 0x4058, 8), (const, 0x20, 8) | exact |
| 26 | 0x37653c | (unique, 0x100001ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ec, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x37653c | (unique, 0xc200, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8) | inferred |
| 28 | 0x376544 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 29 | 0x37654c | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (unique, 0x1000003c, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (unique, 0x1000003c, 8) | exact |
| 30 | 0x37654c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x37654c | (unique, 0x1000003c, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x1000003c, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 32 | 0x37654c | (unique, 0x100001fc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001fc, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x37654c | (unique, 0xc200, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8) | inferred |
| 34 | 0x376550 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 35 | 0x376558 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x37655c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x25, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x25, 4) | inferred |
| 37 | 0x37655c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4) | inferred |
| 38 | 0x37655c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 39 | 0x37655c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x3b, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x3b, 4) | inferred |
| 40 | 0x376564 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 41 | 0x376568 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x376568 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x46, 4) | inferred |
| 43 | 0x376568 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x46, 4) | inferred |
| 44 | 0x376568 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 45 | 0x376568 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x46, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x46, 4) | inferred |
| 46 | 0x37656c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x376570 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 48 | 0x376588 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 49 | 0x376590 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (unique, 0x1000004c, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (unique, 0x1000004c, 8) | exact |
| 50 | 0x376590 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 51 | 0x376590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 52 | 0x376590 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xd9, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xd9, 4) | inferred |
| 53 | 0x376590 | (unique, 0x1000004c, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x1000004c, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 54 | 0x376590 | (unique, 0x1000024c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000024c, 8) | (ram, 0x99a358, 8) | inferred |
| 55 | 0x376590 | (unique, 0xc200, 8) = cast((unique, 0x10000254, 8)) | (unique, 0xc200, 8) | (unique, 0x10000254, 8) | inferred |
| 56 | 0x376594 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 57 | 0x3765ac | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 58 | 0x3765b4 | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (unique, 0x10000054, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (unique, 0x10000054, 8) | exact |
| 59 | 0x3765b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 60 | 0x3765b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc4, 4) | inferred |
| 61 | 0x3765b4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xc4, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xc4, 4) | inferred |
| 62 | 0x3765b4 | (unique, 0x10000054, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000054, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 63 | 0x3765b4 | (unique, 0x1000023c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000023c, 8) | (ram, 0x99a358, 8) | inferred |
| 64 | 0x3765b4 | (unique, 0xc200, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xc200, 8) | (unique, 0x10000244, 8) | inferred |
| 65 | 0x3765b8 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 66 | 0x3765d0 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 67 | 0x3765d8 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (unique, 0x1000005c, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (unique, 0x1000005c, 8) | exact |
| 68 | 0x3765d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 69 | 0x3765d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaf, 4) | inferred |
| 70 | 0x3765d8 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xaf, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xaf, 4) | inferred |
| 71 | 0x3765d8 | (unique, 0x1000005c, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000005c, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 72 | 0x3765d8 | (unique, 0x1000022c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000022c, 8) | (ram, 0x99a358, 8) | inferred |
| 73 | 0x3765d8 | (unique, 0xc200, 8) = cast((unique, 0x10000234, 8)) | (unique, 0xc200, 8) | (unique, 0x10000234, 8) | inferred |
| 74 | 0x3765dc | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 75 | 0x3765f4 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 76 | 0x3765fc | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (unique, 0x10000064, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (unique, 0x10000064, 8) | exact |
| 77 | 0x3765fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 78 | 0x3765fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9a, 4) | inferred |
| 79 | 0x3765fc | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x9a, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x9a, 4) | inferred |
| 80 | 0x3765fc | (unique, 0x10000064, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000064, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 81 | 0x3765fc | (unique, 0x1000021c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000021c, 8) | (ram, 0x99a358, 8) | inferred |
| 82 | 0x3765fc | (unique, 0xc200, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8) | inferred |
| 83 | 0x376600 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 84 | 0x376618 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 85 | 0x376620 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (unique, 0x1000006c, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (unique, 0x1000006c, 8) | exact |
| 86 | 0x376620 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 87 | 0x376620 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 88 | 0x376620 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x85, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x85, 4) | inferred |
| 89 | 0x376620 | (unique, 0x1000006c, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000006c, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 90 | 0x376620 | (unique, 0x1000020c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000020c, 8) | (ram, 0x99a358, 8) | inferred |
| 91 | 0x376620 | (unique, 0xc200, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xc200, 8) | (unique, 0x10000214, 8) | inferred |
| 92 | 0x376624 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 93 | 0x37663c | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 94 | 0x37663c | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 95 | 0x376644 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (unique, 0x10000074, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (unique, 0x10000074, 8) | exact |
| 96 | 0x376644 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x376644 | (unique, 0x10000074, 8) = (register, 0x4058, 8) + (const, 0x60, 8) | (unique, 0x10000074, 8) | (register, 0x4058, 8), (const, 0x60, 8) | exact |
| 98 | 0x376644 | (unique, 0x100001ac, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ac, 8) | (ram, 0x99a358, 8) | inferred |
| 99 | 0x376644 | (unique, 0xc200, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8) | inferred |
| 100 | 0x376648 | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (unique, 0x1000007c, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (unique, 0x1000007c, 8) | exact |
| 101 | 0x376648 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 102 | 0x376648 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x198, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x198, 4) | inferred |
| 103 | 0x376648 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x198, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x198, 4) | inferred |
| 104 | 0x376648 | (unique, 0x1000007c, 8) = (register, 0x4058, 8) + (const, 0x28, 8) | (unique, 0x1000007c, 8) | (register, 0x4058, 8), (const, 0x28, 8) | exact |
| 105 | 0x376648 | (unique, 0x100001bc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001bc, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x376648 | (unique, 0xc200, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8) | inferred |
| 107 | 0x376650 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 108 | 0x376658 | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (unique, 0x10000084, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (unique, 0x10000084, 8) | exact |
| 109 | 0x376658 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x376658 | (unique, 0x10000084, 8) = (register, 0x4048, 8) + (const, 0x60, 8) | (unique, 0x10000084, 8) | (register, 0x4048, 8), (const, 0x60, 8) | exact |
| 111 | 0x376658 | (unique, 0x100001cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001cc, 8) | (ram, 0x99a358, 8) | inferred |
| 112 | 0x376658 | (unique, 0xc200, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d4, 8) | inferred |
| 113 | 0x37665c | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 114 | 0x376674 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 115 | 0x376674 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 116 | 0x37667c | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (unique, 0x1000008c, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (unique, 0x1000008c, 8) | exact |
| 117 | 0x37667c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x37667c | (unique, 0x1000008c, 8) = (register, 0x4058, 8) + (const, 0x40, 8) | (unique, 0x1000008c, 8) | (register, 0x4058, 8), (const, 0x40, 8) | exact |
| 119 | 0x37667c | (unique, 0x1000017c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000017c, 8) | (ram, 0x99a358, 8) | inferred |
| 120 | 0x37667c | (unique, 0xc200, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8) | inferred |
| 121 | 0x376680 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (unique, 0x10000094, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (unique, 0x10000094, 8) | exact |
| 122 | 0x376680 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 123 | 0x376680 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x173, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x173, 4) | inferred |
| 124 | 0x376680 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x173, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x173, 4) | inferred |
| 125 | 0x376680 | (unique, 0x10000094, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000094, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 126 | 0x376680 | (unique, 0x1000018c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018c, 8) | (ram, 0x99a358, 8) | inferred |
| 127 | 0x376680 | (unique, 0xc200, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8) | inferred |
| 128 | 0x376688 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 129 | 0x376690 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (unique, 0x1000009c, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (unique, 0x1000009c, 8) | exact |
| 130 | 0x376690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x376690 | (unique, 0x1000009c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000009c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 132 | 0x376690 | (unique, 0x1000019c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019c, 8) | (ram, 0x99a358, 8) | inferred |
| 133 | 0x376690 | (unique, 0xc200, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8) | inferred |
| 134 | 0x376694 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 135 | 0x3766ac | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 136 | 0x3766ac | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 137 | 0x3766b4 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (unique, 0x100000a4, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (unique, 0x100000a4, 8) | exact |
| 138 | 0x3766b4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x3766b4 | (unique, 0x100000a4, 8) = (register, 0x4058, 8) + (const, 0x50, 8) | (unique, 0x100000a4, 8) | (register, 0x4058, 8), (const, 0x50, 8) | exact |
| 140 | 0x3766b4 | (unique, 0x1000014c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014c, 8) | (ram, 0x99a358, 8) | inferred |
| 141 | 0x3766b4 | (unique, 0xc200, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8) | inferred |
| 142 | 0x3766b8 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (unique, 0x100000ac, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (unique, 0x100000ac, 8) | exact |
| 143 | 0x3766b8 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 144 | 0x3766b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14e, 4) | inferred |
| 145 | 0x3766b8 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x14e, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x14e, 4) | inferred |
| 146 | 0x3766b8 | (unique, 0x100000ac, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x100000ac, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 147 | 0x3766b8 | (unique, 0x1000015c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000015c, 8) | (ram, 0x99a358, 8) | inferred |
| 148 | 0x3766b8 | (unique, 0xc200, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8) | inferred |
| 149 | 0x3766c0 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 150 | 0x3766c8 | (unique, 0x10000174, 8) = (unique, 0x1000016c, 8) + (unique, 0x100000b4, 8) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (unique, 0x100000b4, 8) | exact |
| 151 | 0x3766c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x3766c8 | (unique, 0x100000b4, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x100000b4, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 153 | 0x3766c8 | (unique, 0x1000016c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000016c, 8) | (ram, 0x99a358, 8) | inferred |
| 154 | 0x3766c8 | (unique, 0xc200, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8) | inferred |
| 155 | 0x3766cc | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 156 | 0x3766e4 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 157 | 0x3766e4 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 158 | 0x3766ec | (unique, 0x10000124, 8) = (unique, 0x1000011c, 8) + (unique, 0x100000bc, 8) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (unique, 0x100000bc, 8) | exact |
| 159 | 0x3766ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x3766ec | (unique, 0x100000bc, 8) = (register, 0x4058, 8) + (const, 0x48, 8) | (unique, 0x100000bc, 8) | (register, 0x4058, 8), (const, 0x48, 8) | exact |
| 161 | 0x3766ec | (unique, 0x1000011c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000011c, 8) | (ram, 0x99a358, 8) | inferred |
| 162 | 0x3766ec | (unique, 0xc200, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xc200, 8) | (unique, 0x10000124, 8) | inferred |
| 163 | 0x3766f0 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (unique, 0x100000c4, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (unique, 0x100000c4, 8) | exact |
| 164 | 0x3766f0 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 165 | 0x3766f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x129, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x129, 4) | inferred |
| 166 | 0x3766f0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x129, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x129, 4) | inferred |
| 167 | 0x3766f0 | (unique, 0x100000c4, 8) = (register, 0x4058, 8) + (const, 0x10, 8) | (unique, 0x100000c4, 8) | (register, 0x4058, 8), (const, 0x10, 8) | exact |
| 168 | 0x3766f0 | (unique, 0x1000012c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000012c, 8) | (ram, 0x99a358, 8) | inferred |
| 169 | 0x3766f0 | (unique, 0xc200, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8) | inferred |
| 170 | 0x3766f8 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 171 | 0x376700 | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (unique, 0x100000cc, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (unique, 0x100000cc, 8) | exact |
| 172 | 0x376700 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x376700 | (unique, 0x100000cc, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000cc, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 174 | 0x376700 | (unique, 0x1000013c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000013c, 8) | (ram, 0x99a358, 8) | inferred |
| 175 | 0x376700 | (unique, 0xc200, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8) | inferred |
| 176 | 0x376704 | branch((ram, 0x37673c, 1)) |  | (ram, 0x37673c, 1) | inferred |
| 177 | 0x37671c | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 178 | 0x37671c | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 179 | 0x376724 | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (unique, 0x100000d4, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (unique, 0x100000d4, 8) | exact |
| 180 | 0x376724 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x376724 | (unique, 0x100000d4, 8) = (register, 0x4058, 8) + (const, 0x68, 8) | (unique, 0x100000d4, 8) | (register, 0x4058, 8), (const, 0x68, 8) | exact |
| 182 | 0x376724 | (unique, 0x100000ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ec, 8) | (ram, 0x99a358, 8) | inferred |
| 183 | 0x376724 | (unique, 0xc200, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8) | inferred |
| 184 | 0x376728 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (unique, 0x100000dc, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (unique, 0x100000dc, 8) | exact |
| 185 | 0x376728 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 186 | 0x376728 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 187 | 0x376728 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x105, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x105, 4) | inferred |
| 188 | 0x376728 | (unique, 0x100000dc, 8) = (register, 0x4058, 8) + (const, 0x30, 8) | (unique, 0x100000dc, 8) | (register, 0x4058, 8), (const, 0x30, 8) | exact |
| 189 | 0x376728 | (unique, 0x100000fc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000fc, 8) | (ram, 0x99a358, 8) | inferred |
| 190 | 0x376728 | (unique, 0xc200, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8) | inferred |
| 191 | 0x376730 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 192 | 0x376738 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (unique, 0x100000e4, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (unique, 0x100000e4, 8) | exact |
| 193 | 0x376738 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x376738 | (unique, 0x100000e4, 8) = (register, 0x4048, 8) + (const, 0x68, 8) | (unique, 0x100000e4, 8) | (register, 0x4048, 8), (const, 0x68, 8) | exact |
| 195 | 0x376738 | (unique, 0x1000010c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000010c, 8) | (ram, 0x99a358, 8) | inferred |
| 196 | 0x376738 | (unique, 0xc200, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8) | inferred |
| 197 | 0x37673c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 198 | 0x37673c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 199 | 0x37673c | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0... | inferred |
| 200 | 0x376744 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x376744 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 202 | 0x376744 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3764b0\n0x3764c4"]
    BB1["Block 1\n0x376504\n0x376518"]
    BB2["Block 2\n0x376708\n0x376738"]
    BB3["Block 3\n0x3766d0\n0x376704"]
    BB4["Block 4\n0x376698\n0x3766cc"]
    BB5["Block 5\n0x376660\n0x376694"]
    BB6["Block 6\n0x376628\n0x37665c"]
    BB7["Block 7\n0x37651c\n0x376550"]
    BB8["Block 8\n0x3764c8\n0x3764dc"]
    BB9["Block 9\n0x376554\n0x376570"]
    BB10["Block 10\n0x376604\n0x376624"]
    BB11["Block 11\n0x3765e0\n0x376600"]
    BB12["Block 12\n0x3765bc\n0x3765dc"]
    BB13["Block 13\n0x376598\n0x3765b8"]
    BB14["Block 14\n0x376574\n0x376594"]
    BB15["Block 15\n0x3764e0\n0x376500"]
    BB16["Block 16\n0x37673c\n0x376744"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB9
    BB2 -->|"fallthrough"| BB16
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"switch case"| BB15
    BB8 -->|"switch case"| BB14
    BB8 -->|"switch case"| BB13
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3764b0 | 0x3764c4 | 0 | 2 |
| 1 | 0x376504 | 0x376518 | 1 | 7 |
| 2 | 0x376708 | 0x376738 | 1 | 1 |
| 3 | 0x3766d0 | 0x376704 | 1 | 1 |
| 4 | 0x376698 | 0x3766cc | 1 | 1 |
| 5 | 0x376660 | 0x376694 | 1 | 1 |
| 6 | 0x376628 | 0x37665c | 1 | 1 |
| 7 | 0x37651c | 0x376550 | 1 | 1 |
| 8 | 0x3764c8 | 0x3764dc | 1 | 7 |
| 9 | 0x376554 | 0x376570 | 2 | 1 |
| 10 | 0x376604 | 0x376624 | 1 | 1 |
| 11 | 0x3765e0 | 0x376600 | 1 | 1 |
| 12 | 0x3765bc | 0x3765dc | 1 | 1 |
| 13 | 0x376598 | 0x3765b8 | 1 | 1 |
| 14 | 0x376574 | 0x376594 | 1 | 1 |
| 15 | 0x3764e0 | 0x376500 | 1 | 1 |
| 16 | 0x37673c | 0x376744 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3764b0\n0x3764c7"]
    BB1["Block 1\n0x3764c8\n0x3764cb"]
    BB2["Block 2\n0x3764cc\n0x3764db"]
    BB3["Block 3\n0x3764dc\n0x3764df"]
    BB4["Block 4\n0x3764e0\n0x376503"]
    BB5["Block 5\n0x376504\n0x376507"]
    BB6["Block 6\n0x376508\n0x376517"]
    BB7["Block 7\n0x376518\n0x37651b"]
    BB8["Block 8\n0x37651c\n0x376553"]
    BB9["Block 9\n0x376554\n0x376573"]
    BB10["Block 10\n0x376574\n0x376597"]
    BB11["Block 11\n0x376598\n0x3765bb"]
    BB12["Block 12\n0x3765bc\n0x3765df"]
    BB13["Block 13\n0x3765e0\n0x376603"]
    BB14["Block 14\n0x376604\n0x376627"]
    BB15["Block 15\n0x376628\n0x37665f"]
    BB16["Block 16\n0x376660\n0x376697"]
    BB17["Block 17\n0x376698\n0x3766cf"]
    BB18["Block 18\n0x3766d0\n0x376707"]
    BB19["Block 19\n0x376708\n0x37673b"]
    BB20["Block 20\n0x37673c\n0x376747"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"UNCONDITIONAL JUMP"| BB20
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB15
    BB7 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"COMPUTED JUMP"| BB17
    BB7 -->|"COMPUTED JUMP"| BB18
    BB7 -->|"COMPUTED JUMP"| BB19
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3764b0 | 0x3764c7 | 6 |
| 1 | 0x3764c8 | 0x3764cb | 1 |
| 2 | 0x3764cc | 0x3764db | 4 |
| 3 | 0x3764dc | 0x3764df | 1 |
| 4 | 0x3764e0 | 0x376503 | 9 |
| 5 | 0x376504 | 0x376507 | 1 |
| 6 | 0x376508 | 0x376517 | 4 |
| 7 | 0x376518 | 0x37651b | 1 |
| 8 | 0x37651c | 0x376553 | 14 |
| 9 | 0x376554 | 0x376573 | 8 |
| 10 | 0x376574 | 0x376597 | 9 |
| 11 | 0x376598 | 0x3765bb | 9 |
| 12 | 0x3765bc | 0x3765df | 9 |
| 13 | 0x3765e0 | 0x376603 | 9 |
| 14 | 0x376604 | 0x376627 | 9 |
| 15 | 0x376628 | 0x37665f | 14 |
| 16 | 0x376660 | 0x376697 | 14 |
| 17 | 0x376698 | 0x3766cf | 14 |
| 18 | 0x3766d0 | 0x376707 | 14 |
| 19 | 0x376708 | 0x37673b | 13 |
| 20 | 0x37673c | 0x376747 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 1 | 5 |
| 1 | 6 |
| 1 | 7 |
| 0 | 8 |
| 0 | 9 |
| 8 | 10 |
| 8 | 11 |
| 8 | 12 |
| 8 | 13 |
| 8 | 14 |
| 8 | 15 |
| 0 | 16 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 7 | 0..6 | 7, 6, 5, 4, 3, 2, 9 | out_edges=7 |
| cfg_multiway | 8 | — | 7 | 0..6 | 15, 14, 13, 12, 11, 10, 9 | out_edges=7 |
| indirect_branch | 8 | 0x3764dc | None | unknown |  | branchind_only |
| indirect_branch | 1 | 0x376518 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | primType | RwPrimitiveType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DSetRenderPipeline["RwIm3DSetRenderPipeline"]
    RwIm3DSetRenderPipeline_caller["RwIm3DSetRenderPipeline"]
    RwIm3DSetRenderPipeline_caller --> RwIm3DSetRenderPipeline
    _rwerror_callee["_rwerror"]
    RwIm3DSetRenderPipeline -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DSetRenderPipeline -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x37655c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x376568` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b10` | — | — | DATA | No | Yes |
| `0x31f4cc` | RwIm3DSetRenderPipeline | — | COMPUTED_CALL | Yes | Yes |
| `0x868f18` | — | — | INDIRECTION | No | Yes |
| `0x890668` | — | — | DATA | No | Yes |
