# Function: `GetDisplayScreenRecord`

> **Qualified Name:** `CPad::GetDisplayScreenRecord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df2a8` |
| **Signature** | `int16 GetDisplayScreenRecord(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x5df2a8` .. `0x5df30f` |

## Function Metadata

**Comment:**

Pad.cpp:3808
DWARF DIE: a16182
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetDisplayScreenRecord(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df2a8
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetDisplayScreenRecord(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* Pad.cpp:3808
   DWARF DIE: a16182
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetDisplayScreenRecord(CPad * this) */

int16 __thiscall CPad::GetDisplayScreenRecord(CPad *this)

{
  bool bVar1;
  
  if (this->DisablePlayerControls != 0) {
    return 0;
  }
  if ((CTimer::m_UserPause || this->bDisablePlayerDisplayVitalStats != '\0') || CTimer::m_CodePause)
  {
    return 0;
  }
  bVar1 = CTouchInterface::IsReleased(WIDGET_REPLAY,(CVector2D *)0x0,1);
  return (int16)bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df2a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df2a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df2ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5df2ac` | **CBRANCH** | `` | `(ram, 0x5df2b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5df2b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x5df2b4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 6 | `0x5df2b4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 7 | `0x5df2b4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 8 | `0x5df2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5df2bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x133, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5df2e0` | **CBRANCH** | `` | `(ram, 0x5df2ec, 1), (unique, 0x10000010, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5df2e0` | **INT_NOTEQUAL** | `(unique, 0x1000000e, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5df2e0` | **BOOL_OR** | `(unique, 0x10000010, 1)` | `(unique, 0x10000011, 1), (ram, 0xcdc595, 1)` | Boolean OR |
| 13 | `0x5df2e0` | **BOOL_OR** | `(unique, 0x10000011, 1)` | `(ram, 0xcdc594, 1), (unique, 0x1000000e, 1)` | Boolean OR |
| 14 | `0x5df2e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 15 | `0x5df2e8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x5df2e8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 17 | `0x5df2e8` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 18 | `0x5df300` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x9f, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 19 | `0x5df300` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5df300` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5df30c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 22 | `0x5df30c` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5df30c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 24 | `0x5df30c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 111 | 112 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 66 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df2a8 | — |
| block_1 | BlockNode | B1 | 0x5df2b8 | — |
| block_2 | BlockNode | B2 | 0x5df2ec | — |
| block_3 | BlockNode | B3 | 0x5df2e4 | — |
| block_4 | BlockNode | B4 | 0x5df2b0 | — |
| stmt_0 | StmtNode | load | 0x5df2a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df2a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df2ac | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5df2ac | 3 |
| expr_7 | ExprNode | None (ram, 0x5df2b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5df2b4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5df2b4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5df2b4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df2b4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5df2bc | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df2bc | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x133, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5df2e0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5df2ec, 1), (unique, 0x10000010, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5df2e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df2e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000011, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df2e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000011, 1) (ram, 0xcdc594, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5df2e8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df2e8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df2e8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df2e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5df300 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x9f, 4), (const, 0x0, 8), ... | — | — |
| stmt_38 | StmtNode | assignment | 0x5df300 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5df300 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | return | 0x5df30c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x5df30c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5df30c | 23 |
| expr_47 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5df30c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df2a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df2a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df2ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5df2ac | if ((unique, 0x31500, 1)) goto (ram, 0x5df2b8, 1) |  | (ram, 0x5df2b8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5df2b4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x5df2b4 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 6 | 0x5df2b4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 7 | 0x5df2b4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 8 | 0x5df2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5df2bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x133, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x133, 8) | inferred |
| 10 | 0x5df2e0 | if ((unique, 0x10000010, 1)) goto (ram, 0x5df2ec, 1) |  | (ram, 0x5df2ec, 1), (unique, 0x10000010, 1) | inferred |
| 11 | 0x5df2e0 | (unique, 0x1000000e, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000000e, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5df2e0 | (unique, 0x10000010, 1) = bool_or((unique, 0x10000011, 1), (ram, 0xcdc595, 1)) | (unique, 0x10000010, 1) | (unique, 0x10000011, 1), (ram, 0xcdc595, 1) | inferred |
| 13 | 0x5df2e0 | (unique, 0x10000011, 1) = bool_or((ram, 0xcdc594, 1), (unique, 0x1000000e, 1)) | (unique, 0x10000011, 1) | (ram, 0xcdc594, 1), (unique, 0x1000000e, 1) | inferred |
| 14 | 0x5df2e8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 15 | 0x5df2e8 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x5df2e8 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 17 | 0x5df2e8 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 18 | 0x5df300 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x9f, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x9f, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 19 | 0x5df300 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2f, 4) | inferred |
| 20 | 0x5df300 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2f, 4) | inferred |
| 21 | 0x5df30c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 22 | 0x5df30c | (register, 0x4000, 2) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 2) | (register, 0x4000, 1) | inferred |
| 23 | 0x5df30c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 24 | 0x5df30c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5df2a8\n0x5df2ac"]
    BB1["Block 1\n0x5df2b8\n0x5df2e0"]
    BB2["Block 2\n0x5df2ec\n0x5df30c"]
    BB3["Block 3\n0x5df2e4\n0x5df2e8"]
    BB4["Block 4\n0x5df2b0\n0x5df2b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df2a8 | 0x5df2ac | 0 | 2 |
| 1 | 0x5df2b8 | 0x5df2e0 | 1 | 2 |
| 2 | 0x5df2ec | 0x5df30c | 1 | 0 |
| 3 | 0x5df2e4 | 0x5df2e8 | 1 | 0 |
| 4 | 0x5df2b0 | 0x5df2b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5df2a8\n0x5df2af"]
    BB1["Block 1\n0x5df2b0\n0x5df2b7"]
    BB2["Block 2\n0x5df2b8\n0x5df2e3"]
    BB3["Block 3\n0x5df2e4\n0x5df2eb"]
    BB4["Block 4\n0x5df2ec\n0x5df30f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df2a8 | 0x5df2af | 2 |
| 1 | 0x5df2b0 | 0x5df2b7 | 2 |
| 2 | 0x5df2b8 | 0x5df2e3 | 11 |
| 3 | 0x5df2e4 | 0x5df2eb | 2 |
| 4 | 0x5df2ec | 0x5df30f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDisplayScreenRecord["GetDisplayScreenRecord"]
    GetDisplayScreenRecord_caller["GetDisplayScreenRecord"]
    GetDisplayScreenRecord_caller --> GetDisplayScreenRecord
    IsReleased_callee["IsReleased"]
    GetDisplayScreenRecord -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDisplayScreenRecord` | `CPad` | `0x3214c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5df300` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b10` | — | — | DATA | No | Yes |
| `0x3214cc` | CPad::GetDisplayScreenRecord | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c90` | — | — | INDIRECTION | No | Yes |
| `0x8d12a8` | — | — | DATA | No | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

