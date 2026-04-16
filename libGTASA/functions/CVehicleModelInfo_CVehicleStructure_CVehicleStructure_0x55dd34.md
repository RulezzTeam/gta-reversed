# Function: `CVehicleStructure`

> **Qualified Name:** `CVehicleModelInfo::CVehicleStructure::CVehicleStructure`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55dd34` |
| **Signature** | `void CVehicleStructure(CVehicleStructure * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo::CVehicleStructure` |
| **Class** | `CVehicleStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x55dd34` .. `0x55ddbb` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:597
DWARF DIE: 818d77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CVehicleStructure(CVehicleStructure * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55dd34
 * Qualified namespace: CVehicleModelInfo::CVehicleStructure
 * Class / struct (namespace): CVehicleStructure
 * Signature: void CVehicleStructure(CVehicleStructure * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CVehicleStructure * | CVehicleStructure
 */

/* VehicleModelInfo.cpp:597
   DWARF DIE: 818d77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CVehicleStructure(CVehicleStructure * this) */

void __thiscall CVehicleModelInfo::CVehicleStructure::CVehicleStructure(CVehicleStructure *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  memset(this,0,0xb4);
  this->m_upgrades[0].parentCompId = -1;
  this->m_upgrades[1].parentCompId = -1;
  this->m_upgrades[2].parentCompId = -1;
  this->m_upgrades[3].parentCompId = -1;
  this->m_upgrades[4].parentCompId = -1;
  this->m_upgrades[5].parentCompId = -1;
  this->m_upgrades[6].parentCompId = -1;
  this->m_upgrades[7].parentCompId = -1;
  this->m_upgrades[8].parentCompId = -1;
  this->m_upgrades[9].parentCompId = -1;
  this->m_upgrades[10].parentCompId = -1;
  this->m_upgrades[0xb].parentCompId = -1;
  this->m_upgrades[0xc].parentCompId = -1;
  this->m_upgrades[0xd].parentCompId = -1;
  this->m_upgrades[0xe].parentCompId = -1;
  this->m_upgrades[0xf].parentCompId = -1;
  this->m_upgrades[0x10].parentCompId = -1;
  this->m_upgrades[0x11].parentCompId = -1;
  this->m_nFlagDamageModelsAvailable = 0;
  memset(this->m_pXtraAtomic,0,0x61);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55dd4c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1 | `0x55dd54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55dd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x55dd60` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55dd60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55dd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 6 | `0x55dd64` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55dd64` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55dd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55dd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x55dd68` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55dd68` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000003a, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x55dd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55dd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x55dd6c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55dd6c` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000004a, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x55dd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55dd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 18 | `0x55dd70` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55dd70` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x55dd70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55dd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 22 | `0x55dd74` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55dd74` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000006a, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x55dd74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55dd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 26 | `0x55dd78` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55dd78` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000007a, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x55dd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55dd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 30 | `0x55dd7c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55dd7c` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000008a, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x55dd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 34 | `0x55dd80` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x55dd80` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x55dd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55dd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 38 | `0x55dd84` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55dd84` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000aa, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x55dd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 42 | `0x55dd88` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55dd88` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ba, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x55dd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x55dd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 46 | `0x55dd8c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x55dd8c` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000ca, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x55dd8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55dd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 50 | `0x55dd90` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55dd90` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100000da, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x55dd90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55dd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 54 | `0x55dd94` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55dd94` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000ea, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x55dd94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55dd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x55dd98` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55dd98` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000fa, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x55dd98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x55dd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 62 | `0x55dd9c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55dd9c` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000010a, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x55dd9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55dda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 66 | `0x55dda0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55dda0` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000011a, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x55dda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x55dda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 70 | `0x55dda4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x55dda4` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000012a, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x55dda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x55dda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x55dda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x35c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x55ddac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 76 | `0x55ddb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 170 | 149 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleStructure * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 21

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55dd34 | — |
| stmt_0 | StmtNode | call | 0x55dd4c | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xb4... | — | — |
| stmt_2 | StmtNode | assignment | 0x55dd54 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2f8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x55dd60 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55dd60 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55dd60 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | store | 0x55dd64 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55dd64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55dd64 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_16 | StmtNode | assignment | 0x55dd64 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x55dd68 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55dd68 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55dd68 | 11 |
| expr_23 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000003a, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x55dd68 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015a, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x55dd6c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55dd6c | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55dd6c | 15 |
| expr_31 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000004a, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_32 | StmtNode | assignment | 0x55dd6c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016a, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x55dd70 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55dd70 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55dd70 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x55dd70 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x55dd74 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55dd74 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55dd74 | 23 |
| expr_47 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000006a, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_48 | StmtNode | assignment | 0x55dd74 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x1c, 8) | — | — |
| stmt_50 | StmtNode | store | 0x55dd78 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x55dd78 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55dd78 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000007a, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | assignment | 0x55dd78 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | store | 0x55dd7c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55dd7c | 30 |
| expr_61 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55dd7c | 31 |
| expr_63 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000008a, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x55dd7c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x55dd80 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55dd80 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55dd80 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000009a, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_72 | StmtNode | assignment | 0x55dd80 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | store | 0x55dd84 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x55dd84 | 38 |
| expr_77 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55dd84 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000aa, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x55dd84 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | store | 0x55dd88 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55dd88 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55dd88 | 43 |
| expr_87 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ba, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_88 | StmtNode | assignment | 0x55dd88 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x1c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x55dd8c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55dd8c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55dd8c | 47 |
| expr_95 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000ca, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_96 | StmtNode | assignment | 0x55dd8c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | store | 0x55dd90 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55dd90 | 50 |
| expr_101 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55dd90 | 51 |
| expr_103 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100000da, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_104 | StmtNode | assignment | 0x55dd90 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x1c, 8) | — | — |
| stmt_106 | StmtNode | store | 0x55dd94 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x55dd94 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55dd94 | 55 |
| expr_111 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000ea, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_112 | StmtNode | assignment | 0x55dd94 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x1c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x55dd98 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x55dd98 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55dd98 | 59 |
| expr_119 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000fa, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_120 | StmtNode | assignment | 0x55dd98 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | store | 0x55dd9c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55dd9c | 62 |
| expr_125 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55dd9c | 63 |
| expr_127 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000010a, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x55dd9c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x1c, 8) | — | — |
| stmt_130 | StmtNode | store | 0x55dda0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x55dda0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55dda0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000011a, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x55dda0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | store | 0x55dda4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55dda4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55dda4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000012a, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x55dda4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x1c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x55dda8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x55dda8 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x35c, 8) | — | — |
| stmt_150 | StmtNode | call | 0x55ddac | 75 |
| expr_151 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x61, 8) | — | — |
| stmt_152 | StmtNode | return | 0x55ddb8 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55dd4c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xb4, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 1 | 0x55dd54 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 2 | 0x55dd60 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x55dd60 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 4 | 0x55dd60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x55dd64 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 6 | 0x55dd64 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 7 | 0x55dd64 | (unique, 0x1000014a, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 8 | 0x55dd64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x55dd68 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x55dd68 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 11 | 0x55dd68 | (unique, 0x1000015a, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000003a, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 12 | 0x55dd68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015a, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x55dd6c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x55dd6c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 15 | 0x55dd6c | (unique, 0x1000016a, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000004a, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 16 | 0x55dd6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016a, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x55dd70 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 18 | 0x55dd70 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 19 | 0x55dd70 | (unique, 0x1000017a, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 20 | 0x55dd70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x55dd74 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 22 | 0x55dd74 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 23 | 0x55dd74 | (unique, 0x1000018a, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000006a, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 24 | 0x55dd74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x1c, 8) | inferred |
| 25 | 0x55dd78 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 26 | 0x55dd78 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 27 | 0x55dd78 | (unique, 0x1000019a, 8) = ptradd((unique, 0x1000007a, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000007a, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 28 | 0x55dd78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x55dd7c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 30 | 0x55dd7c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 31 | 0x55dd7c | (unique, 0x100001aa, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000008a, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 32 | 0x55dd7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x55dd80 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 34 | 0x55dd80 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 35 | 0x55dd80 | (unique, 0x100001ba, 8) = ptradd((unique, 0x1000009a, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 36 | 0x55dd80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x55dd84 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 38 | 0x55dd84 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 39 | 0x55dd84 | (unique, 0x100001ca, 8) = ptradd((unique, 0x100000aa, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000aa, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 40 | 0x55dd84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x55dd88 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 42 | 0x55dd88 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 43 | 0x55dd88 | (unique, 0x100001da, 8) = ptradd((unique, 0x100000ba, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000ba, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 44 | 0x55dd88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x55dd8c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 46 | 0x55dd8c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 47 | 0x55dd8c | (unique, 0x100001ea, 8) = ptradd((unique, 0x100000ca, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000ca, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 48 | 0x55dd8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x55dd90 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 50 | 0x55dd90 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 51 | 0x55dd90 | (unique, 0x100001fa, 8) = ptradd((unique, 0x100000da, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100000da, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 52 | 0x55dd90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x1c, 8) | inferred |
| 53 | 0x55dd94 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 54 | 0x55dd94 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 55 | 0x55dd94 | (unique, 0x1000020a, 8) = ptradd((unique, 0x100000ea, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000ea, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 56 | 0x55dd94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x1c, 8) | inferred |
| 57 | 0x55dd98 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x55dd98 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 59 | 0x55dd98 | (unique, 0x1000021a, 8) = ptradd((unique, 0x100000fa, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000fa, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 60 | 0x55dd98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x1c, 8) | inferred |
| 61 | 0x55dd9c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 62 | 0x55dd9c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 63 | 0x55dd9c | (unique, 0x1000022a, 8) = ptradd((unique, 0x1000010a, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000010a, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 64 | 0x55dd9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x1c, 8) | inferred |
| 65 | 0x55dda0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 66 | 0x55dda0 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 67 | 0x55dda0 | (unique, 0x1000023a, 8) = ptradd((unique, 0x1000011a, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000011a, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 68 | 0x55dda0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x55dda4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 70 | 0x55dda4 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 71 | 0x55dda4 | (unique, 0x1000024a, 8) = ptradd((unique, 0x1000012a, 8), (const, 0x11, 8), (const, 0x20, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000012a, 8), (const, 0x11, 8), (const, 0x20, 8) | inferred |
| 72 | 0x55dda4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x55dda8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 74 | 0x55dda8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x35c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x35c, 8) | inferred |
| 75 | 0x55ddac | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x61, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 76 | 0x55ddb8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55dd34\n0x55ddb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55dd34 | 0x55ddb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55dd34\n0x55ddbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55dd34 | 0x55ddbb | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CVehicleStructure["CVehicleStructure"]
    memset_callee["memset"]
    CVehicleStructure -->|"call"| memset_callee
    memset_callee["memset"]
    CVehicleStructure -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x55dd4c` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x55ddac` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8758e0` | — | — | INDIRECTION | No | Yes |
| `0x8c4190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::CVehicleStructure::CVehicleStructure | CVehicleStructure | WRITE | Yes | Yes |

## Class Context: `CVehicleStructure`

```mermaid
classDiagram
    class CVehicleStructure {
        CVector[15] m_positions
        UpgradePosnDesc[18] m_upgrades
        RpAtomic *[6] m_pXtraAtomic
        RpAtomic *[6] m_pXtraAtomicLOD
        int8 m_numXtraAtomics
        CVehicleStructure()
        ~CVehicleStructure()
    }
    note "No inheritance relations found"
```

