# Function: `DropItemJustDown`

> **Qualified Name:** `CPad::DropItemJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd944` |
| **Signature** | `bool DropItemJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5dd944` .. `0x5dd96b` |

## Function Metadata

**Comment:**

Pad.cpp:2914
DWARF DIE: a134b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool DropItemJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd944
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool DropItemJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:2914
   DWARF DIE: a134b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool DropItemJustDown(CPad * this) */

bool __thiscall CPad::DropItemJustDown(CPad *this)

{
  bool bVar1;
  
  if ((this->DisablePlayerControls == 0) && (this->bDisablePlayerEnterCar == '\0')) {
    bVar1 = CTouchInterface::IsReleased(WIDGET_DROP_ITEM,(CVector2D *)0x0,1);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd944` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd944` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd948` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd948` | **CBRANCH** | `` | `(ram, 0x5dd954, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd94c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dd94c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12d, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dd950` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dd950` | **CBRANCH** | `` | `(ram, 0x5dd95c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dd958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x5dd958` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5dd968` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0xf, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 11 | `0x5dd968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5dd968` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 29 | 10 |
| this | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd944 | — |
| block_1 | BlockNode | B1 | 0x5dd94c | — |
| block_2 | BlockNode | B2 | 0x5dd95c | — |
| block_3 | BlockNode | B3 | 0x5dd954 | — |
| stmt_0 | StmtNode | load | 0x5dd944 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd944 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd948 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd948 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd954, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dd94c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd94c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd950 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dd950 | 7 |
| expr_15 | ExprNode | None (ram, 0x5dd95c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5dd958 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dd958 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5dd968 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0xf, 4), (const, 0x0, 8), (... | — | — |
| stmt_22 | StmtNode | return | 0x5dd968 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dd968 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd944 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd944 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd948 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd948 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd954, 1) |  | (ram, 0x5dd954, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dd94c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dd94c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12d, 8) | inferred |
| 6 | 0x5dd950 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dd950 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd95c, 1) |  | (ram, 0x5dd95c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5dd958 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x5dd958 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5dd968 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0xf, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0xf, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 11 | 0x5dd968 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5dd968 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd944\n0x5dd948"]
    BB1["Block 1\n0x5dd94c\n0x5dd950"]
    BB2["Block 2\n0x5dd95c\n0x5dd968"]
    BB3["Block 3\n0x5dd954\n0x5dd958"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd944 | 0x5dd948 | 0 | 2 |
| 1 | 0x5dd94c | 0x5dd950 | 1 | 2 |
| 2 | 0x5dd95c | 0x5dd968 | 1 | 0 |
| 3 | 0x5dd954 | 0x5dd958 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd944\n0x5dd94b"]
    BB1["Block 1\n0x5dd94c\n0x5dd953"]
    BB2["Block 2\n0x5dd954\n0x5dd95b"]
    BB3["Block 3\n0x5dd95c\n0x5dd96b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd944 | 0x5dd94b | 2 |
| 1 | 0x5dd94c | 0x5dd953 | 2 |
| 2 | 0x5dd954 | 0x5dd95b | 2 |
| 3 | 0x5dd95c | 0x5dd96b | 4 |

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
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DropItemJustDown["DropItemJustDown"]
    DropItemJustDown_caller["DropItemJustDown"]
    DropItemJustDown_caller --> DropItemJustDown
    IsReleased_callee["IsReleased"]
    DropItemJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DropItemJustDown` | `CPad` | `0x31a7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5dd968` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e490` | — | — | DATA | No | Yes |
| `0x31a7cc` | CPad::DropItemJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b80` | — | — | INDIRECTION | No | Yes |
| `0x8d0e98` | — | — | DATA | No | Yes |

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

