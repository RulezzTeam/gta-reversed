# Function: `UseFatHands`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::UseFatHands`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8b58` |
| **Signature** | `bool8 UseFatHands(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6d8b58` .. `0x6d8b87` |

## Function Metadata

**Comment:**

TaskAnims.cpp:855
DWARF DIE: e8bcc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 UseFatHands(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8b58
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: bool8 UseFatHands(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:855
   DWARF DIE: e8bcc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 UseFatHands(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)
    */

bool8 __thiscall
CTaskComplexPlayHandSignalAnim::UseFatHands(CTaskComplexPlayHandSignalAnim *this,CPed *pPed)

{
  uint uVar1;
  
  uVar1 = (int)(pPed->super_CPhysical).super_CEntity.m_nModelIndex - 0x67;
  if (uVar1 < 5) {
    return (bool8)(0x100010001 >> (((ulong)uVar1 & 7) << 3));
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8b58` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x6d8b58` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d8b58` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d8b58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000029, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d8b5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x67, 4)` | Integer subtraction |
| 5 | `0x6d8b5c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6d8b64` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 7 | `0x6d8b64` | **CBRANCH** | `` | `(ram, 0x6d8b80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d8b68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6d8b78` | **INT_LEFT** | `(unique, 0x50700, 8)` | `(unique, 0x10000010, 8), (const, 0x3, 8)` | Left bit shift |
| 10 | `0x6d8b78` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(const, 0x100010001, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x6d8b78` | **INT_AND** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 12 | `0x6d8b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x6d8b7c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x6d8b84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6d8b84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 3 | 18 | 15 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8b58 | — |
| block_1 | BlockNode | B1 | 0x6d8b80 | — |
| block_2 | BlockNode | B2 | 0x6d8b68 | — |
| stmt_0 | StmtNode | load | 0x6d8b58 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8b58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d8b58 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d8b58 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000029, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d8b5c | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x67, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d8b5c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d8b64 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6d8b64 | 7 |
| expr_15 | ExprNode | None (ram, 0x6d8b80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d8b68 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d8b78 | 9 |
| expr_19 | ExprNode | (unique, 0x50700, 8) (unique, 0x10000010, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d8b78 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x100010001, 8), (unique, 0x50700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d8b78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6d8b7c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8b7c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x6d8b84 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8b84 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8b58 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x6d8b58 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d8b58 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d8b58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000029, 8), (const, 0x32, 8) | inferred |
| 4 | 0x6d8b5c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x67, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x67, 4) | exact |
| 5 | 0x6d8b5c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x6d8b64 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 7 | 0x6d8b64 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d8b80, 1) |  | (ram, 0x6d8b80, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x6d8b68 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x6d8b78 | (unique, 0x50700, 8) = int_left((unique, 0x10000010, 8), (const, 0x3, 8)) | (unique, 0x50700, 8) | (unique, 0x10000010, 8), (const, 0x3, 8) | inferred |
| 10 | 0x6d8b78 | (register, 0x4000, 8) = int_right((const, 0x100010001, 8), (unique, 0x50700, 8)) | (register, 0x4000, 8) | (const, 0x100010001, 8), (unique, 0x50700, 8) | inferred |
| 11 | 0x6d8b78 | (unique, 0x10000010, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 12 | 0x6d8b7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x6d8b7c | (register, 0x4000, 1) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x6d8b84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6d8b84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8b58\n0x6d8b64"]
    BB1["Block 1\n0x6d8b80\n0x6d8b84"]
    BB2["Block 2\n0x6d8b68\n0x6d8b7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8b58 | 0x6d8b64 | 0 | 2 |
| 1 | 0x6d8b80 | 0x6d8b84 | 1 | 0 |
| 2 | 0x6d8b68 | 0x6d8b7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8b58\n0x6d8b67"]
    BB1["Block 1\n0x6d8b68\n0x6d8b7f"]
    BB2["Block 2\n0x6d8b80\n0x6d8b87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8b58 | 0x6d8b67 | 4 |
| 1 | 0x6d8b68 | 0x6d8b7f | 6 |
| 2 | 0x6d8b80 | 0x6d8b87 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPlayHandSignalAnim * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb70` | — | — | INDIRECTION | No | Yes |
| `0x8ea678` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
