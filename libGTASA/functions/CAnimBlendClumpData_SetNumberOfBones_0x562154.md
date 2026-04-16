# Function: `SetNumberOfBones`

> **Qualified Name:** `CAnimBlendClumpData::SetNumberOfBones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562154` |
| **Signature** | `void SetNumberOfBones(CAnimBlendClumpData * this, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x562154` .. `0x56219b` |

## Function Metadata

**Comment:**

AnimBlendClumpData.cpp:56
DWARF DIE: 82bf2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetNumberOfBones(CAnimBlendClumpData * this, int32 num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562154
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void SetNumberOfBones(CAnimBlendClumpData * this, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeAlign @ 0x32c1d0 | CMemoryMgr
 * CALLEE: MallocAlign @ 0x32e000 | CMemoryMgr
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AnimBlendClumpData.cpp:56
   DWARF DIE: 82bf2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetNumberOfBones(CAnimBlendClumpData * this, int32 num) */

void __thiscall CAnimBlendClumpData::SetNumberOfBones(CAnimBlendClumpData *this,int32 num)

{
  AnimBlendFrameData *pAVar1;
  
  if (this->m_pFrameDataArray != (AnimBlendFrameData *)0x0) {
    CMemoryMgr::FreeAlign(this->m_pFrameDataArray);
  }
  pAVar1 = CMemoryMgr::MallocAlign
                     ((-(ulong)((uint)num >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)num << 5) +
                      0x3f & 0xffffffffffffffc0,0x40);
  this->m_pFrameDataArray = pAVar1;
  (this->field_1).m_numFrames = num;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x562164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562168` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000004b, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x562168` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x56216c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x56216c` | **CBRANCH** | `` | `(ram, 0x562174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x562170` | **CALL** | `` | `(ram, 0x32c1d0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x562174` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8)` | Left bit shift |
| 8 | `0x562174` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000001e, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x562174` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 10 | `0x562174` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 11 | `0x562174` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 12 | `0x562174` | **INT_RIGHT** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000004f, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 13 | `0x562174` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 14 | `0x562178` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Integer addition |
| 15 | `0x56217c` | **INT_AND** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)` | Bitwise AND |
| 16 | `0x562184` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8)` | Direct function call |
| 17 | `0x562188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x562188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56218c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 4)` | Store value to memory address |
| 20 | `0x56218c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56218c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x562198` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 123 | 125 | 2 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 52 | 54 | 2 |
| num | (register, 0x4008, 4) | ? | — | 56 | 127 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendClumpData * | 1 |
| num | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562154 | — |
| block_1 | BlockNode | B1 | 0x562170 | — |
| block_2 | BlockNode | B2 | 0x562174 | — |
| stmt_0 | StmtNode | load | 0x562164 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562164 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562168 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000004b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x562168 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004b, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56216c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x56216c | 5 |
| expr_11 | ExprNode | None (ram, 0x562174, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x562170 | 6 |
| expr_13 | ExprNode | None (ram, 0x32c1d0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x562174 | 7 |
| expr_15 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x562174 | 8 |
| expr_17 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000001e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x562174 | 9 |
| expr_19 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x562174 | 10 |
| expr_21 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x562174 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562174 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001e, 4) (unique, 0x1000004f, 4), (const, 0x1f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562174 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 4) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x562178 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56217c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x562184 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40... | — | — |
| stmt_34 | StmtNode | store | 0x562188 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x562188 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | store | 0x56218c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56218c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56218c | 21 |
| expr_43 | ExprNode | (unique, 0x10000053, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x562198 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562164 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x562164 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x562168 | (register, 0x40a0, 8) = int_zext((unique, 0x1000004b, 4)) | (register, 0x40a0, 8) | (unique, 0x1000004b, 4) | inferred |
| 3 | 0x562168 | (unique, 0x1000004b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000004b, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x56216c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56216c | if ((unique, 0x31600, 1)) goto (ram, 0x562174, 1) |  | (ram, 0x562174, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x562170 | (ram, 0x32c1d0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c1d0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x562174 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x5, 8) | inferred |
| 8 | 0x562174 | (unique, 0x67600, 8) = int_zext((unique, 0x1000001e, 4)) | (unique, 0x67600, 8) | (unique, 0x1000001e, 4) | inferred |
| 9 | 0x562174 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 10 | 0x562174 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 11 | 0x562174 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 12 | 0x562174 | (unique, 0x1000001e, 4) = int_right((unique, 0x1000004f, 4), (const, 0x1f, 8)) | (unique, 0x1000001e, 4) | (unique, 0x1000004f, 4), (const, 0x1f, 8) | inferred |
| 13 | 0x562174 | (unique, 0x1000004f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000004f, 4) | (register, 0x4008, 4) | inferred |
| 14 | 0x562178 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x3f, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | exact |
| 15 | 0x56217c | (register, 0x4000, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 16 | 0x562184 | (register, 0x4000, 8) = (ram, 0x32e000, 8)((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 17 | 0x562188 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x562188 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x56218c | *((unique, 0x10000053, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 4) | exact |
| 20 | 0x56218c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x56218c | (unique, 0x10000053, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x562198 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x562154\n0x56216c"]
    BB1["Block 1\n0x562170\n0x562170"]
    BB2["Block 2\n0x562174\n0x562198"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562154 | 0x56216c | 0 | 2 |
| 1 | 0x562170 | 0x562170 | 1 | 1 |
| 2 | 0x562174 | 0x562198 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x562154\n0x56216f"]
    BB1["Block 1\n0x562170\n0x562173"]
    BB2["Block 2\n0x562174\n0x56219b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562154 | 0x56216f | 7 |
| 1 | 0x562170 | 0x562173 | 1 |
| 2 | 0x562174 | 0x56219b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendClumpData * |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1d0, 8) |
| call_arg | callee: (ram, 0x32e000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNumberOfBones["SetNumberOfBones"]
    SetNumberOfBones_caller["SetNumberOfBones"]
    SetNumberOfBones_caller --> SetNumberOfBones
    FreeAlign_callee["FreeAlign"]
    SetNumberOfBones -->|"call"| FreeAlign_callee
    MallocAlign_callee["MallocAlign"]
    SetNumberOfBones -->|"call"| MallocAlign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNumberOfBones` | `CAnimBlendClumpData` | `0x3289f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeAlign` | `CMemoryMgr` | `0x32c1d0` | `0x562170` | No | Yes | FreeAlign |
| `MallocAlign` | `CMemoryMgr` | `0x32e000` | `0x562184` | No | Yes | MallocAlign |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455a8` | — | — | DATA | No | Yes |
| `0x3289fc` | CAnimBlendClumpData::SetNumberOfBones | CAnimBlendClumpData | COMPUTED_CALL | Yes | Yes |
| `0x875cd0` | — | — | INDIRECTION | No | Yes |
| `0x8c50d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendClumpData::SetNumberOfBones | CAnimBlendClumpData | WRITE | Yes | Yes |

## Class Context: `CAnimBlendClumpData`

```mermaid
classDiagram
    class CAnimBlendClumpData {
        ListLink m_list
        anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1 field_1
        float * m_pExtractedVelocity
        AnimBlendFrameData * m_pFrameDataArray
        ~CAnimBlendClumpData()
        ForAllFrames()
        SetNumberOfBones()
        CAnimBlendClumpData()
        CAnimBlendClumpData()
    }
    note "No inheritance relations found"
```

