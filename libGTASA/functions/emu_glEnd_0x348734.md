# Function: `emu_glEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348734` |
| **Signature** | `void emu_glEnd(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x348734` .. `0x348867` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:184
DWARF DIE: 3daf4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348734
 * Signature: void emu_glEnd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssignShader @ 0x32bb70 | EmuShader
 * CALLEE: emu_glEndInternal @ 0x3484ec | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuImmRendering.cpp:184
   DWARF DIE: 3daf4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glEnd(void)

{
  bool hasNormals;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
                    /* Begin: inline int GetNum(EmuTypeBuffer * this) */
  if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) {
LAB_00348790:
    uVar3 = curShaderStateFlags & 0xfffbffff;
  }
  else {
    iVar2 = 0;
    if (Imm.field_0.field_0.TexCoordArray.typeSize != 0) {
      iVar2 = Imm.field_0.field_0.TexCoordArray.num / Imm.field_0.field_0.TexCoordArray.typeSize;
    }
    if (iVar2 < 1) goto LAB_00348790;
                    /* Begin: inline int GetValuesPerConstant(EmuTypeBuffer * this) */
    uVar1 = curShaderStateFlags | 0x40000;
    if (Imm.field_0.field_0.TexCoordArray.elementsPerType != 4) {
      uVar1 = curShaderStateFlags & 0xfffbffff;
    }
    uVar3 = uVar1 & 0xfffdffff;
    if (Imm.field_0.field_0.TexCoordArray.type != VAF_Float) {
      uVar3 = uVar1 | 0x20000;
    }
  }
                    /* Begin: inline int GetNum(EmuTypeBuffer * this) */
  if (Imm.field_0.field_0.ColorArray.typeSize != 0) {
    iVar2 = 0;
    if (Imm.field_0.field_0.ColorArray.typeSize != 0) {
      iVar2 = Imm.field_0.field_0.ColorArray.num / Imm.field_0.field_0.ColorArray.typeSize;
    }
    if (0 < iVar2) {
      curEmulatorStateFlags = curEmulatorStateFlags | 0x800000;
      uVar3 = uVar3 & 0xffdfffff;
      goto LAB_00348800;
    }
  }
  curEmulatorStateFlags = curEmulatorStateFlags & 0xff7fffff;
  uVar3 = uVar3 | 0x200000;
LAB_00348800:
                    /* Begin: inline int GetNum(EmuTypeBuffer * this) */
  if (Imm.field_0.field_0.NormalArray.typeSize == 0) {
    hasNormals = false;
    curShaderStateFlags = uVar3 & 0xffbffe7f;
  }
  else {
    iVar2 = 0;
    if (Imm.field_0.field_0.NormalArray.typeSize != 0) {
      iVar2 = Imm.field_0.field_0.NormalArray.num / Imm.field_0.field_0.NormalArray.typeSize;
    }
    hasNormals = 0 < iVar2;
    uVar1 = uVar3 | 0x400000;
    if (!hasNormals || Imm.field_0.field_0.NormalArray.type != VAF_UByte) {
      uVar1 = uVar3 & 0xffbffe7f;
    }
    curShaderStateFlags = uVar1 & 0xfffffe7f;
  }
  EmuShader::AssignShader(hasNormals);
  emu_glEndInternal();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348740` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x348740` | **CBRANCH** | `` | `(ram, 0x348790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x348748` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x348748` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x348748` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x348748` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990204, 4), (ram, 0x99020c, 4)` | Signed integer division |
| 6 | `0x348748` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x348750` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x348750` | **CBRANCH** | `` | `(ram, 0x348790, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x348764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x990208, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 10 | `0x34876c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 11 | `0x348770` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x40000, 4)` | Bitwise OR |
| 12 | `0x348774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x348774` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x348774` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 15 | `0x348774` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 16 | `0x34877c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x20000, 4)` | Bitwise OR |
| 17 | `0x348780` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 18 | `0x348784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x990210, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x348788` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x348788` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 21 | `0x348788` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 22 | `0x34879c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 23 | `0x34879c` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 24 | `0x3487a0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4), (unique, 0x10000055...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3487b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3487b0` | **CBRANCH** | `` | `(ram, 0x3487e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3487c0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x3487c0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x3487c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3487c0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990244, 4), (ram, 0x99024c, 4)` | Signed integer division |
| 31 | `0x3487c0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3487cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 33 | `0x3487cc` | **CBRANCH** | `` | `(ram, 0x3487ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3487d0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944ac, 4), (const, 0x800000, 4)` | Bitwise OR |
| 35 | `0x3487d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| 36 | `0x3487dc` | **BRANCH** | `` | `(ram, 0x348800, 1)` | Unconditional jump to target address |
| 37 | `0x3487f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944ac, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 38 | `0x3487f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x200000, 4)` | Bitwise OR |
| 39 | `0x348800` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x24300, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x348800` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x348810` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x348810` | **CBRANCH** | `` | `(ram, 0x348848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x34881c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xffbffe7f, 4)` | Bitwise AND |
| 44 | `0x348820` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x400000, 4)` | Bitwise OR |
| 45 | `0x348824` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x348824` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x348824` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x348824` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990224, 4), (ram, 0x99022c, 4)` | Signed integer division |
| 49 | `0x348824` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x34882c` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 51 | `0x348830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x990230, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 52 | `0x34883c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 53 | `0x34883c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x34883c` | **BOOL_OR** | `(unique, 0x10000039, 1)` | `(unique, 0x1000003a, 1), (register, 0x108, 1)` | Boolean OR |
| 55 | `0x34883c` | **BOOL_NEGATE** | `(unique, 0x1000003a, 1)` | `(unique, 0x5a00, 1)` | Boolean NOT (logical negation) |
| 56 | `0x34883c` | **COPY** | `(unique, 0x1000003d, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 57 | `0x34883c` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 58 | `0x348840` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffe7f, 4)` | Bitwise AND |
| 59 | `0x348844` | **BRANCH** | `` | `(ram, 0x348850, 1)` | Unconditional jump to target address |
| 60 | `0x348848` | **COPY** | `(unique, 0x10000031, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x34884c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xffbffe7f, 4)` | Bitwise AND |
| 62 | `0x348850` | **MULTIEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x5a00, 1), (unique, 0x10000031, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x348850` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34885c` | **CALL** | `` | `(ram, 0x32bb70, 8), (unique, 0x10000030, 1)` | Direct function call |
| 65 | `0x34885c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x34885c` | **INDIRECT** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34885c` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34885c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34885c` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34885c` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34885c` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34885c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34885c` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34885c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(register, 0x4040, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34885c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x348864` | **CALL** | `` | `(ram, 0x3484ec, 8)` | Direct function call |
| 77 | `0x348864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x348864` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x348864` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 80 | `0x348864` | **INDIRECT** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x348864` | **COPY** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4)` | Direct copy/assignment of a value |
| 82 | `0x348864` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x348864` | **COPY** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4)` | Direct copy/assignment of a value |
| 84 | `0x348864` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x348864` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |
| 86 | `0x348864` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x348864` | **COPY** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 88 | `0x348864` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x348864` | **COPY** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4)` | Direct copy/assignment of a value |
| 90 | `0x348864` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x348864` | **COPY** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4)` | Direct copy/assignment of a value |
| 92 | `0x348864` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x348864` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 94 | `0x348864` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x348864` | **COPY** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4)` | Direct copy/assignment of a value |
| 96 | `0x348864` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x348864` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 98 | `0x348864` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x348864` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 26 | 291 | 265 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 11 | 291 | 280 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 14 | 291 | 277 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 113 | 288 | 175 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 95 | 288 | 193 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 98 | 288 | 190 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 160 | 286 | 126 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 143 | 286 | 143 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 146 | 286 | 140 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 117 | 481 | 364 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 217 | 481 | 264 |
| uVar3 | (unique, 0x1000004d, 4) | ? | — | 469 | 559 | 90 |
| uVar3 | (unique, 0x10000051, 4) | ? | — | 469 | 560 | 91 |
| uVar3 | (unique, 0x10000055, 4) | ? | — | 469 | 561 | 92 |
| uVar3 | (register, 0x4050, 4) | ? | — | 139 | 481 | 342 |
| uVar3 | (register, 0x4050, 4) | ? | — | 117 | 469 | 352 |
| hasNormals | (unique, 0x5a00, 1) | ? | — | 160 | 517 | 357 |
| hasNormals | (unique, 0x10000030, 1) | ? | — | 198 | 499 | 301 |
| hasNormals | (unique, 0x10000031, 1) | ? | — | 499 | 500 | 1 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 60 | 277 | 217 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 185 | 273 | 88 |
| uVar1 | (unique, 0x1000003d, 4) | ? | — | 273 | 555 | 282 |
| uVar1 | (unique, 0x10000041, 4) | ? | — | 273 | 556 | 283 |
| uVar1 | (unique, 0x10000045, 4) | ? | — | 277 | 557 | 280 |
| uVar1 | (unique, 0x10000049, 4) | ? | — | 277 | 558 | 281 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | 0x348748 | INT_SLESS@0x348750 |
| iVar2 | (unique, 0x6bf00, 4) | 0x3487c0 | INT_SLESS@0x3487cc |
| iVar2 | (unique, 0x6bf00, 4) | 0x348824 | INT_SLESS@0x34882c |
| uVar3 | (register, 0x4050, 4) | 0x348800 | INT_AND@0x34884c, INT_AND@0x34881c, INT_OR@0x348820 |
| uVar3 | (register, 0x4050, 4) | 0x3487a0 | INT_AND@0x3487d4, INT_OR@0x3487f8 |
| hasNormals | (unique, 0x10000030, 1) | 0x348850 | CALL@0x34885c |
| uVar1 | (unique, 0x3b200, 4) | 0x348774 | INT_OR@0x34877c, INT_AND@0x348780 |
| uVar1 | (unique, 0x3b200, 4) | 0x34883c | INT_AND@0x348840 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 55

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348734 | — |
| block_1 | BlockNode | B1 | 0x348744 | — |
| block_2 | BlockNode | B2 | 0x348748 | — |
| block_3 | BlockNode | B3 | 0x348748 | — |
| block_4 | BlockNode | B4 | 0x348790 | — |
| block_5 | BlockNode | B5 | 0x348754 | — |
| block_6 | BlockNode | B6 | 0x348774 | — |
| block_7 | BlockNode | B7 | 0x348774 | — |
| block_8 | BlockNode | B8 | 0x348788 | — |
| block_9 | BlockNode | B9 | 0x3487a0 | — |
| block_10 | BlockNode | B10 | 0x3487b4 | — |
| block_11 | BlockNode | B11 | 0x3487c0 | — |
| block_12 | BlockNode | B12 | 0x3487c0 | — |
| block_13 | BlockNode | B13 | 0x3487d0 | — |
| block_14 | BlockNode | B14 | 0x3487ec | — |
| block_15 | BlockNode | B15 | 0x348800 | — |
| block_16 | BlockNode | B16 | 0x348848 | — |
| block_17 | BlockNode | B17 | 0x348814 | — |
| block_18 | BlockNode | B18 | 0x348824 | — |
| block_19 | BlockNode | B19 | 0x348824 | — |
| block_20 | BlockNode | B20 | 0x34883c | — |
| block_21 | BlockNode | B21 | 0x34883c | — |
| block_22 | BlockNode | B22 | 0x348850 | — |
| stmt_0 | StmtNode | assignment | 0x348740 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x348740 | 1 |
| expr_3 | ExprNode | None (ram, 0x348790, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x348748 | 2 |
| expr_5 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x348748 | 3 |
| expr_7 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x348748 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x348748 | 5 |
| expr_11 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990204, 4), (ram, 0x99020c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x348748 | 6 |
| expr_13 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x348750 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x348750 | 8 |
| expr_17 | ExprNode | None (ram, 0x348790, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x348764 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0x990208, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34876c | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffbffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x348770 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x40000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x348774 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x348774 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000045, 4), (unique, 0x10000049, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x348774 | 14 |
| expr_29 | ExprNode | (unique, 0x10000045, 4) (unique, 0x59b00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x348774 | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 4) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34877c | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x20000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x348780 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffdffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x348784 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0x990210, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x348788 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x348788 | 20 |
| expr_41 | ExprNode | (unique, 0x10000051, 4) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x348788 | 21 |
| expr_43 | ExprNode | (unique, 0x10000055, 4) (unique, 0x59b00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34879c | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffbffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34879c | 23 |
| expr_47 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3487a0 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 4) (unique, 0x1000004d, 4), (unique, 0x10000051, 4), (uniq... | — | — |
| stmt_50 | StmtNode | assignment | 0x3487b0 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3487b0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3487e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3487c0 | 27 |
| expr_55 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3487c0 | 28 |
| expr_57 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3487c0 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3487c0 | 30 |
| expr_61 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990244, 4), (ram, 0x99024c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3487c0 | 31 |
| expr_63 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3487cc | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3487cc | 33 |
| expr_67 | ExprNode | None (ram, 0x3487ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3487d0 | 34 |
| expr_69 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944ac, 4), (const, 0x800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3487d4 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xffdfffff, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3487dc | 36 |
| expr_73 | ExprNode | None (ram, 0x348800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3487f4 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944ac, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3487f8 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 4) (register, 0x4050, 4), (const, 0x200000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x348800 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (unique, 0x24300, 4), (unique, 0x59b00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x348800 | 40 |
| expr_81 | ExprNode | (ram, 0x9944ac, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x348810 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x348810 | 42 |
| expr_85 | ExprNode | None (ram, 0x348848, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x34881c | 43 |
| expr_87 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xffbffe7f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x348820 | 44 |
| expr_89 | ExprNode | (unique, 0x59b00, 4) (register, 0x4050, 4), (const, 0x400000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x348824 | 45 |
| expr_91 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x348824 | 46 |
| expr_93 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x348824 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x348824 | 48 |
| expr_97 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990224, 4), (ram, 0x99022c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x348824 | 49 |
| expr_99 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34882c | 50 |
| expr_101 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x348830 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (ram, 0x990230, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x34883c | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (unique, 0x10000039, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x34883c | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000003d, 4), (unique, 0x10000041, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34883c | 54 |
| expr_109 | ExprNode | (unique, 0x10000039, 1) (unique, 0x1000003a, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x34883c | 55 |
| expr_111 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x5a00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x34883c | 56 |
| expr_113 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x59b00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34883c | 57 |
| expr_115 | ExprNode | (unique, 0x10000041, 4) (unique, 0x24900, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x348840 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffe7f, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x348844 | 59 |
| expr_119 | ExprNode | None (ram, 0x348850, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x348848 | 60 |
| expr_121 | ExprNode | (unique, 0x10000031, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x34884c | 61 |
| expr_123 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xffbffe7f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x348850 | 62 |
| expr_125 | ExprNode | (unique, 0x10000030, 1) (unique, 0x5a00, 1), (unique, 0x10000031, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x348850 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (unique, 0x24300, 4), (unique, 0x24900, 4) | — | — |
| stmt_128 | StmtNode | call | 0x34885c | 64 |
| expr_129 | ExprNode | None (ram, 0x32bb70, 8), (unique, 0x10000030, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x34885c | 65 |
| expr_131 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xc6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34885c | 66 |
| expr_133 | ExprNode | (ram, 0x990208, 4) (ram, 0x990208, 4), (const, 0xc6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34885c | 67 |
| expr_135 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0xc6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34885c | 68 |
| expr_137 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xc6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34885c | 69 |
| expr_139 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xc6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34885c | 70 |
| expr_141 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0xc6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34885c | 71 |
| expr_143 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0xc6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34885c | 72 |
| expr_145 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xc6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34885c | 73 |
| expr_147 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0xc6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34885c | 74 |
| expr_149 | ExprNode | (ram, 0x9944a8, 4) (register, 0x4040, 4), (const, 0xc6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34885c | 75 |
| expr_151 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xc6, 4) | — | — |
| stmt_152 | StmtNode | call | 0x348864 | 76 |
| expr_153 | ExprNode | None (ram, 0x3484ec, 8) | — | — |
| stmt_154 | StmtNode | return | 0x348864 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x348864 | 78 |
| expr_157 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xce, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x348864 | 79 |
| expr_159 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x348864 | 80 |
| expr_161 | ExprNode | (ram, 0x990208, 4) (ram, 0x990208, 4), (const, 0xce, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x348864 | 81 |
| expr_163 | ExprNode | (ram, 0x990208, 4) (ram, 0x990208, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x348864 | 82 |
| expr_165 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0xce, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x348864 | 83 |
| expr_167 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x348864 | 84 |
| expr_169 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xce, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x348864 | 85 |
| expr_171 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x348864 | 86 |
| expr_173 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xce, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x348864 | 87 |
| expr_175 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x348864 | 88 |
| expr_177 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0xce, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x348864 | 89 |
| expr_179 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x348864 | 90 |
| expr_181 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0xce, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x348864 | 91 |
| expr_183 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x348864 | 92 |
| expr_185 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xce, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x348864 | 93 |
| expr_187 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x348864 | 94 |
| expr_189 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0xce, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x348864 | 95 |
| expr_191 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x348864 | 96 |
| expr_193 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0xce, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x348864 | 97 |
| expr_195 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x348864 | 98 |
| expr_197 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xce, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x348864 | 99 |
| expr_199 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348740 | (unique, 0x31500, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x348740 | if ((unique, 0x31500, 1)) goto (ram, 0x348790, 1) |  | (ram, 0x348790, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x348748 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x348748 | (unique, 0x6c000, 1) = int_notequal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 4 | 0x348748 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 5 | 0x348748 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990204, 4), (ram, 0x99020c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990204, 4), (ram, 0x99020c, 4) | inferred |
| 6 | 0x348748 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 7 | 0x348750 | (unique, 0x2400, 1) = int_sless((unique, 0x6bf00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x6bf00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x348750 | if ((unique, 0x2400, 1)) goto (ram, 0x348790, 1) |  | (ram, 0x348790, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x348764 | (register, 0x108, 1) = int_notequal((ram, 0x990208, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0x990208, 4), (const, 0x4, 4) | inferred |
| 10 | 0x34876c | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffbffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffbffff, 4) | inferred |
| 11 | 0x348770 | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x40000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x40000, 4) | inferred |
| 12 | 0x348774 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x348774 | (unique, 0x3b200, 4) = phi((unique, 0x10000045, 4), (unique, 0x10000049, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000045, 4), (unique, 0x10000049, 4) | inferred |
| 14 | 0x348774 | (unique, 0x10000045, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000045, 4) | (unique, 0x59b00, 4) | inferred |
| 15 | 0x348774 | (unique, 0x10000049, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000049, 4) | (unique, 0x24300, 4) | inferred |
| 16 | 0x34877c | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x20000, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x20000, 4) | inferred |
| 17 | 0x348780 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffdffff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffdffff, 4) | inferred |
| 18 | 0x348784 | (register, 0x108, 1) = int_notequal((ram, 0x990210, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x990210, 4), (const, 0x0, 4) | inferred |
| 19 | 0x348788 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x348788 | (unique, 0x10000051, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000051, 4) | (unique, 0x24300, 4) | inferred |
| 21 | 0x348788 | (unique, 0x10000055, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000055, 4) | (unique, 0x59b00, 4) | inferred |
| 22 | 0x34879c | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffbffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffbffff, 4) | inferred |
| 23 | 0x34879c | (unique, 0x1000004d, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000004d, 4) | (unique, 0x24300, 4) | inferred |
| 24 | 0x3487a0 | (register, 0x4050, 4) = phi((unique, 0x1000004d, 4), (unique, 0x10000051, 4), (unique, 0x10000055, 4)) | (register, 0x4050, 4) | (unique, 0x1000004d, 4), (unique, 0x10000051, 4), (unique, 0x100000... | inferred |
| 25 | 0x3487b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3487b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3487e0, 1) |  | (ram, 0x3487e0, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3487c0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x3487c0 | (unique, 0x6c000, 1) = int_notequal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3487c0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 30 | 0x3487c0 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990244, 4), (ram, 0x99024c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990244, 4), (ram, 0x99024c, 4) | inferred |
| 31 | 0x3487c0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 32 | 0x3487cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 33 | 0x3487cc | if ((unique, 0x2400, 1)) goto (ram, 0x3487ec, 1) |  | (ram, 0x3487ec, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x3487d0 | (unique, 0x59b00, 4) = int_or((ram, 0x9944ac, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944ac, 4), (const, 0x800000, 4) | inferred |
| 35 | 0x3487d4 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xffdfffff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xffdfffff, 4) | inferred |
| 36 | 0x3487dc | branch((ram, 0x348800, 1)) |  | (ram, 0x348800, 1) | inferred |
| 37 | 0x3487f4 | (unique, 0x24300, 4) = int_and((ram, 0x9944ac, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944ac, 4), (const, 0xff7fffff, 4) | inferred |
| 38 | 0x3487f8 | (unique, 0x59b00, 4) = int_or((register, 0x4050, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (register, 0x4050, 4), (const, 0x200000, 4) | inferred |
| 39 | 0x348800 | (register, 0x4050, 4) = phi((unique, 0x24300, 4), (unique, 0x59b00, 4)) | (register, 0x4050, 4) | (unique, 0x24300, 4), (unique, 0x59b00, 4) | inferred |
| 40 | 0x348800 | (ram, 0x9944ac, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (ram, 0x9944ac, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 41 | 0x348810 | (unique, 0x31500, 1) = int_equal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 42 | 0x348810 | if ((unique, 0x31500, 1)) goto (ram, 0x348848, 1) |  | (ram, 0x348848, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x34881c | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xffbffe7f, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xffbffe7f, 4) | inferred |
| 44 | 0x348820 | (unique, 0x59b00, 4) = int_or((register, 0x4050, 4), (const, 0x400000, 4)) | (unique, 0x59b00, 4) | (register, 0x4050, 4), (const, 0x400000, 4) | inferred |
| 45 | 0x348824 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x348824 | (unique, 0x6c000, 1) = int_notequal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 47 | 0x348824 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 48 | 0x348824 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990224, 4), (ram, 0x99022c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990224, 4), (ram, 0x99022c, 4) | inferred |
| 49 | 0x348824 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 50 | 0x34882c | (unique, 0x5a00, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 51 | 0x348830 | (register, 0x108, 1) = int_notequal((ram, 0x990230, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x990230, 4), (const, 0x2, 4) | inferred |
| 52 | 0x34883c | if ((unique, 0x10000039, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000039, 1) | inferred |
| 53 | 0x34883c | (unique, 0x3b200, 4) = phi((unique, 0x1000003d, 4), (unique, 0x10000041, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000003d, 4), (unique, 0x10000041, 4) | inferred |
| 54 | 0x34883c | (unique, 0x10000039, 1) = bool_or((unique, 0x1000003a, 1), (register, 0x108, 1)) | (unique, 0x10000039, 1) | (unique, 0x1000003a, 1), (register, 0x108, 1) | inferred |
| 55 | 0x34883c | (unique, 0x1000003a, 1) = bool_negate((unique, 0x5a00, 1)) | (unique, 0x1000003a, 1) | (unique, 0x5a00, 1) | inferred |
| 56 | 0x34883c | (unique, 0x1000003d, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000003d, 4) | (unique, 0x59b00, 4) | inferred |
| 57 | 0x34883c | (unique, 0x10000041, 4) = copy((unique, 0x24900, 4)) | (unique, 0x10000041, 4) | (unique, 0x24900, 4) | inferred |
| 58 | 0x348840 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffe7f, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffe7f, 4) | inferred |
| 59 | 0x348844 | branch((ram, 0x348850, 1)) |  | (ram, 0x348850, 1) | inferred |
| 60 | 0x348848 | (unique, 0x10000031, 1) = copy((const, 0x0, 1)) | (unique, 0x10000031, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x34884c | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xffbffe7f, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xffbffe7f, 4) | inferred |
| 62 | 0x348850 | (unique, 0x10000030, 1) = phi((unique, 0x5a00, 1), (unique, 0x10000031, 1)) | (unique, 0x10000030, 1) | (unique, 0x5a00, 1), (unique, 0x10000031, 1) | inferred |
| 63 | 0x348850 | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (unique, 0x24900, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (unique, 0x24900, 4) | inferred |
| 64 | 0x34885c | (ram, 0x32bb70, 8)((unique, 0x10000030, 1)) |  | (ram, 0x32bb70, 8), (unique, 0x10000030, 1) | inferred |
| 65 | 0x34885c | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xc6, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xc6, 4) | inferred |
| 66 | 0x34885c | (ram, 0x990208, 4) = indirect((ram, 0x990208, 4), (const, 0xc6, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4), (const, 0xc6, 4) | inferred |
| 67 | 0x34885c | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xc6, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xc6, 4) | inferred |
| 68 | 0x34885c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xc6, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xc6, 4) | inferred |
| 69 | 0x34885c | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xc6, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xc6, 4) | inferred |
| 70 | 0x34885c | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xc6, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xc6, 4) | inferred |
| 71 | 0x34885c | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xc6, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xc6, 4) | inferred |
| 72 | 0x34885c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xc6, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xc6, 4) | inferred |
| 73 | 0x34885c | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xc6, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xc6, 4) | inferred |
| 74 | 0x34885c | (ram, 0x9944a8, 4) = indirect((register, 0x4040, 4), (const, 0xc6, 4)) | (ram, 0x9944a8, 4) | (register, 0x4040, 4), (const, 0xc6, 4) | inferred |
| 75 | 0x34885c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xc6, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xc6, 4) | inferred |
| 76 | 0x348864 | (ram, 0x3484ec, 8)() |  | (ram, 0x3484ec, 8) | inferred |
| 77 | 0x348864 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x348864 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xce, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xce, 4) | inferred |
| 79 | 0x348864 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 80 | 0x348864 | (ram, 0x990208, 4) = indirect((ram, 0x990208, 4), (const, 0xce, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4), (const, 0xce, 4) | inferred |
| 81 | 0x348864 | (ram, 0x990208, 4) = copy((ram, 0x990208, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4) | inferred |
| 82 | 0x348864 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xce, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xce, 4) | inferred |
| 83 | 0x348864 | (ram, 0x99020c, 4) = copy((ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4) | inferred |
| 84 | 0x348864 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xce, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xce, 4) | inferred |
| 85 | 0x348864 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |
| 86 | 0x348864 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xce, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xce, 4) | inferred |
| 87 | 0x348864 | (ram, 0x990224, 4) = copy((ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4) | inferred |
| 88 | 0x348864 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xce, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xce, 4) | inferred |
| 89 | 0x348864 | (ram, 0x99022c, 4) = copy((ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4) | inferred |
| 90 | 0x348864 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xce, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xce, 4) | inferred |
| 91 | 0x348864 | (ram, 0x990230, 4) = copy((ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4) | inferred |
| 92 | 0x348864 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xce, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xce, 4) | inferred |
| 93 | 0x348864 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 94 | 0x348864 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xce, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xce, 4) | inferred |
| 95 | 0x348864 | (ram, 0x99024c, 4) = copy((ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4) | inferred |
| 96 | 0x348864 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xce, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xce, 4) | inferred |
| 97 | 0x348864 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 98 | 0x348864 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xce, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xce, 4) | inferred |
| 99 | 0x348864 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x348734\n0x348740"]
    BB1["Block 1\n0x348744\n0x348748"]
    BB2["Block 2\n0x348748\n0x348748"]
    BB3["Block 3\n0x348748\n0x348750"]
    BB4["Block 4\n0x348790\n0x34879c"]
    BB5["Block 5\n0x348754\n0x348774"]
    BB6["Block 6\n0x348774\n0x348774"]
    BB7["Block 7\n0x348774\n0x348788"]
    BB8["Block 8\n0x348788\n0x348788"]
    BB9["Block 9\n0x3487a0\n0x3487b0"]
    BB10["Block 10\n0x3487b4\n0x3487c0"]
    BB11["Block 11\n0x3487c0\n0x3487c0"]
    BB12["Block 12\n0x3487c0\n0x3487cc"]
    BB13["Block 13\n0x3487d0\n0x3487dc"]
    BB14["Block 14\n0x3487ec\n0x3487fc"]
    BB15["Block 15\n0x348800\n0x348810"]
    BB16["Block 16\n0x348848\n0x34884c"]
    BB17["Block 17\n0x348814\n0x348824"]
    BB18["Block 18\n0x348824\n0x348824"]
    BB19["Block 19\n0x348824\n0x34883c"]
    BB20["Block 20\n0x34883c\n0x34883c"]
    BB21["Block 21\n0x34883c\n0x348844"]
    BB22["Block 22\n0x348850\n0x348864"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348734 | 0x348740 | 0 | 2 |
| 1 | 0x348744 | 0x348748 | 1 | 2 |
| 2 | 0x348748 | 0x348748 | 1 | 1 |
| 3 | 0x348748 | 0x348750 | 2 | 2 |
| 4 | 0x348790 | 0x34879c | 2 | 1 |
| 5 | 0x348754 | 0x348774 | 1 | 2 |
| 6 | 0x348774 | 0x348774 | 1 | 1 |
| 7 | 0x348774 | 0x348788 | 2 | 2 |
| 8 | 0x348788 | 0x348788 | 1 | 1 |
| 9 | 0x3487a0 | 0x3487b0 | 3 | 2 |
| 10 | 0x3487b4 | 0x3487c0 | 1 | 2 |
| 11 | 0x3487c0 | 0x3487c0 | 1 | 1 |
| 12 | 0x3487c0 | 0x3487cc | 2 | 2 |
| 13 | 0x3487d0 | 0x3487dc | 1 | 1 |
| 14 | 0x3487ec | 0x3487fc | 2 | 1 |
| 15 | 0x348800 | 0x348810 | 2 | 2 |
| 16 | 0x348848 | 0x34884c | 1 | 1 |
| 17 | 0x348814 | 0x348824 | 1 | 2 |
| 18 | 0x348824 | 0x348824 | 1 | 1 |
| 19 | 0x348824 | 0x34883c | 2 | 2 |
| 20 | 0x34883c | 0x34883c | 1 | 1 |
| 21 | 0x34883c | 0x348844 | 2 | 1 |
| 22 | 0x348850 | 0x348864 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x348734\n0x348743"]
    BB1["Block 1\n0x348744\n0x348753"]
    BB2["Block 2\n0x348754\n0x34878f"]
    BB3["Block 3\n0x348790\n0x34879f"]
    BB4["Block 4\n0x3487a0\n0x3487b3"]
    BB5["Block 5\n0x3487b4\n0x3487cf"]
    BB6["Block 6\n0x3487d0\n0x3487df"]
    BB7["Block 7\n0x3487e0\n0x3487eb"]
    BB8["Block 8\n0x3487ec\n0x3487ff"]
    BB9["Block 9\n0x348800\n0x348813"]
    BB10["Block 10\n0x348814\n0x348847"]
    BB11["Block 11\n0x348848\n0x34884f"]
    BB12["Block 12\n0x348850\n0x348867"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348734 | 0x348743 | 4 |
| 1 | 0x348744 | 0x348753 | 4 |
| 2 | 0x348754 | 0x34878f | 15 |
| 3 | 0x348790 | 0x34879f | 4 |
| 4 | 0x3487a0 | 0x3487b3 | 5 |
| 5 | 0x3487b4 | 0x3487cf | 7 |
| 6 | 0x3487d0 | 0x3487df | 4 |
| 7 | 0x3487e0 | 0x3487eb | 3 |
| 8 | 0x3487ec | 0x3487ff | 5 |
| 9 | 0x348800 | 0x348813 | 5 |
| 10 | 0x348814 | 0x348847 | 13 |
| 11 | 0x348848 | 0x34884f | 2 |
| 12 | 0x348850 | 0x348867 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 5 |
| 7 | 8 |
| 9 | 10 |
| 12 | 13 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bb70, 8) |
| call_arg | callee: (ram, 0x3484ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glEnd["emu_glEnd"]
    emu_glEnd_caller["emu_glEnd"]
    emu_glEnd_caller --> emu_glEnd
    AssignShader_callee["AssignShader"]
    emu_glEnd -->|"call"| AssignShader_callee
    emu_glEndInternal_callee["emu_glEndInternal"]
    emu_glEnd -->|"call"| emu_glEndInternal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glEnd` | `—` | `0x31f2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x32bb70` | `0x34885c` | No | Yes | AssignShader |
| `emu_glEndInternal` | `—` | `0x3484ec` | `0x348864` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a08` | — | — | DATA | No | Yes |
| `0x31f2bc` | emu_glEnd | — | COMPUTED_CALL | Yes | Yes |
| `0x8672a8` | — | — | INDIRECTION | No | Yes |
| `0x889380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | emu_glEnd | — | DATA | Yes | Yes |
