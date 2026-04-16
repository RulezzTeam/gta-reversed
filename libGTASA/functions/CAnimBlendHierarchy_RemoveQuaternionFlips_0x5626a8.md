# Function: `RemoveQuaternionFlips`

> **Qualified Name:** `CAnimBlendHierarchy::RemoveQuaternionFlips`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5626a8` |
| **Signature** | `void RemoveQuaternionFlips(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5626a8` .. `0x5626ff` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:145
DWARF DIE: 82ead3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveQuaternionFlips(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5626a8
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void RemoveQuaternionFlips(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveQuaternionFlips @ 0x326930 | CAnimBlendSequence
 * TYPE: long | long
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendHierarchy.cpp:145
   DWARF DIE: 82ead3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveQuaternionFlips(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::RemoveQuaternionFlips(CAnimBlendHierarchy *this)

{
  long lVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_NumSequences) {
    lVar1 = 0;
    lVar2 = 0;
    do {
      CAnimBlendSequence::RemoveQuaternionFlips
                ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar1));
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x10;
    } while (lVar2 < this->m_NumSequences);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5626bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5626bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5626c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 3 | `0x5626c4` | **CBRANCH** | `` | `(ram, 0x5626f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5626c8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x5626cc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5626d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5626d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5626d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5626d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5626d4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5626d4` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(unique, 0x1000003e, 8), (register, 0x40a0, 8)` | Integer addition |
| 12 | `0x5626d4` | **CAST** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 13 | `0x5626d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 14 | `0x5626d8` | **CALL** | `` | `(ram, 0x326930, 8), (unique, 0x24100, 8)` | Direct function call |
| 15 | `0x5626dc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x5626dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x5626dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5626e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x5626e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 20 | `0x5626ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 21 | `0x5626ec` | **CBRANCH** | `` | `(ram, 0x5626d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5626fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 57 | 155 | 98 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 57 | 155 | 98 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 39 | 155 | 116 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 64 | 153 | 89 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 64 | 180 | 116 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 38 | 153 | 115 |
| this | (register, 0x4000, 8) | ? | — | 177 | 181 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x5626d0 | INT_ADD@0x5626e0 |
| lVar1 | (register, 0x40a0, 8) | 0x5626d0 | INT_ADD@0x5626d4, INT_ADD@0x5626e4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5626a8 | — |
| block_1 | BlockNode | B1 | 0x5626c8 | — |
| block_2 | BlockNode | B2 | 0x5626d0 | — |
| block_3 | BlockNode | B3 | 0x5626f0 | — |
| stmt_0 | StmtNode | load | 0x5626bc | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5626bc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5626c4 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5626c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5626f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5626c8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5626cc | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5626d0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5626d0 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5626d0 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5626d0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5626d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5626d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000003e, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5626d4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5626d4 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000046, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5626d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x326930, 8), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5626dc | 15 |
| expr_31 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5626dc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5626dc | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5626e0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5626e4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5626ec | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5626ec | 21 |
| expr_43 | ExprNode | None (ram, 0x5626d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5626fc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5626bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5626bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5626c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 3 | 0x5626c4 | if ((unique, 0x2400, 1)) goto (ram, 0x5626f0, 1) |  | (ram, 0x5626f0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x5626c8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x5626cc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5626d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5626d0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x5626d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5626d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5626d4 | (unique, 0x10000026, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5626d4 | (unique, 0x10000046, 8) = (unique, 0x1000003e, 8) + (register, 0x40a0, 8) | (unique, 0x10000046, 8) | (unique, 0x1000003e, 8), (register, 0x40a0, 8) | exact |
| 12 | 0x5626d4 | (unique, 0x1000003e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000026, 8) | inferred |
| 13 | 0x5626d4 | (unique, 0x24100, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x24100, 8) | (unique, 0x10000046, 8) | inferred |
| 14 | 0x5626d8 | (ram, 0x326930, 8)((unique, 0x24100, 8)) |  | (ram, 0x326930, 8), (unique, 0x24100, 8) | inferred |
| 15 | 0x5626dc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x5626dc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 17 | 0x5626dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x5626e0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 19 | 0x5626e4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 20 | 0x5626ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x5626ec | if ((unique, 0x2400, 1)) goto (ram, 0x5626d0, 1) |  | (ram, 0x5626d0, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x5626fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5626a8\n0x5626c4"]
    BB1["Block 1\n0x5626c8\n0x5626cc"]
    BB2["Block 2\n0x5626d0\n0x5626ec"]
    BB3["Block 3\n0x5626f0\n0x5626fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5626a8 | 0x5626c4 | 0 | 2 |
| 1 | 0x5626c8 | 0x5626cc | 1 | 1 |
| 2 | 0x5626d0 | 0x5626ec | 2 | 2 |
| 3 | 0x5626f0 | 0x5626fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5626a8\n0x5626c7"]
    BB1["Block 1\n0x5626c8\n0x5626cf"]
    BB2["Block 2\n0x5626d0\n0x5626ef"]
    BB3["Block 3\n0x5626f0\n0x5626ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5626a8 | 0x5626c7 | 8 |
| 1 | 0x5626c8 | 0x5626cf | 2 |
| 2 | 0x5626d0 | 0x5626ef | 8 |
| 3 | 0x5626f0 | 0x5626ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveQuaternionFlips["RemoveQuaternionFlips"]
    RemoveQuaternionFlips_caller["RemoveQuaternionFlips"]
    RemoveQuaternionFlips_caller --> RemoveQuaternionFlips
    RemoveQuaternionFlips_callee["RemoveQuaternionFlips"]
    RemoveQuaternionFlips -->|"call"| RemoveQuaternionFlips_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveQuaternionFlips` | `CAnimBlendHierarchy` | `0x322ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveQuaternionFlips` | `CAnimBlendSequence` | `0x326930` | `0x5626d8` | No | Yes | RemoveQuaternionFlips |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942620` | — | — | DATA | No | Yes |
| `0x322aec` | CAnimBlendHierarchy::RemoveQuaternionFlips | CAnimBlendHierarchy | COMPUTED_CALL | Yes | Yes |
| `0x875d30` | — | — | INDIRECTION | No | Yes |
| `0x8c5248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendHierarchy::RemoveQuaternionFlips | CAnimBlendHierarchy | WRITE | Yes | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

