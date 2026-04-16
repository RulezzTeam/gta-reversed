# Function: `GetNitroFired`

> **Qualified Name:** `CPad::GetNitroFired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd42c` |
| **Signature** | `int16 GetNitroFired(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5dd42c` .. `0x5dd46f` |

## Function Metadata

**Comment:**

Pad.cpp:2646
DWARF DIE: a1287f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetNitroFired(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd42c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetNitroFired(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:2646
   DWARF DIE: a1287f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetNitroFired(CPad * this) */

int16 __thiscall CPad::GetNitroFired(CPad *this)

{
  bool bVar1;
  
  if (this->DisablePlayerControls != 0) {
    return 0;
  }
  if (this->bRhythm != '\0') {
    return 0;
  }
  bVar1 = CTouchInterface::IsTouched(WIDGET_NITRO,(CVector2D *)0x0,1);
  return (int16)bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd42c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd42c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dd430` | **CBRANCH** | `` | `(ram, 0x5dd43c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd438` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x5dd438` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 6 | `0x5dd43c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5dd43c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dd440` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5dd440` | **CBRANCH** | `` | `(ram, 0x5dd44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5dd448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 11 | `0x5dd448` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x5dd460` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1e, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x5dd46c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 14 | `0x5dd46c` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 50 | 19 |
| this | (register, 0x4000, 8) | ? | — | 69 | 70 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd42c | — |
| block_1 | BlockNode | B1 | 0x5dd43c | — |
| block_2 | BlockNode | B2 | 0x5dd44c | — |
| block_3 | BlockNode | B3 | 0x5dd444 | — |
| block_4 | BlockNode | B4 | 0x5dd434 | — |
| stmt_0 | StmtNode | load | 0x5dd42c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd42c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd430 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd430 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd43c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5dd438 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd438 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | load | 0x5dd43c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dd43c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd440 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5dd440 | 9 |
| expr_19 | ExprNode | None (ram, 0x5dd44c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | return | 0x5dd448 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dd448 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | call | 0x5dd460 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x1e, 4), (const, 0x0, 8), ... | — | — |
| stmt_26 | StmtNode | return | 0x5dd46c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd46c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd42c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd42c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd430 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd430 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd43c, 1) |  | (ram, 0x5dd43c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dd438 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x5dd438 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 6 | 0x5dd43c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5dd43c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 8 | 0x5dd440 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5dd440 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd44c, 1) |  | (ram, 0x5dd44c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5dd448 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 11 | 0x5dd448 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x5dd460 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1e, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1e, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 13 | 0x5dd46c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 14 | 0x5dd46c | (register, 0x4000, 2) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 2) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd42c\n0x5dd430"]
    BB1["Block 1\n0x5dd43c\n0x5dd440"]
    BB2["Block 2\n0x5dd44c\n0x5dd46c"]
    BB3["Block 3\n0x5dd444\n0x5dd448"]
    BB4["Block 4\n0x5dd434\n0x5dd438"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd42c | 0x5dd430 | 0 | 2 |
| 1 | 0x5dd43c | 0x5dd440 | 1 | 2 |
| 2 | 0x5dd44c | 0x5dd46c | 1 | 0 |
| 3 | 0x5dd444 | 0x5dd448 | 1 | 0 |
| 4 | 0x5dd434 | 0x5dd438 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd42c\n0x5dd433"]
    BB1["Block 1\n0x5dd434\n0x5dd43b"]
    BB2["Block 2\n0x5dd43c\n0x5dd443"]
    BB3["Block 3\n0x5dd444\n0x5dd44b"]
    BB4["Block 4\n0x5dd44c\n0x5dd46f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd42c | 0x5dd433 | 2 |
| 1 | 0x5dd434 | 0x5dd43b | 2 |
| 2 | 0x5dd43c | 0x5dd443 | 2 |
| 3 | 0x5dd444 | 0x5dd44b | 2 |
| 4 | 0x5dd44c | 0x5dd46f | 9 |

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
| call_arg | callee: (ram, 0x32c260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNitroFired["GetNitroFired"]
    GetNitroFired_caller["GetNitroFired"]
    GetNitroFired_caller --> GetNitroFired
    IsTouched_callee["IsTouched"]
    GetNitroFired -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNitroFired` | `CPad` | `0x31d640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd460` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbd0` | — | — | DATA | No | Yes |
| `0x31d64c` | CPad::GetNitroFired | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b30` | — | — | INDIRECTION | No | Yes |
| `0x8d0d58` | — | — | DATA | No | Yes |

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

