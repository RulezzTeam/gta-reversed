# Function: `GetBunnyHopDown`

> **Qualified Name:** `CPad::GetBunnyHopDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5deef0` |
| **Signature** | `bool GetBunnyHopDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5deef0` .. `0x5def13` |

## Function Metadata

**Comment:**

Pad.cpp:3687
DWARF DIE: a15df7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetBunnyHopDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5deef0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetBunnyHopDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:3687
   DWARF DIE: a15df7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetBunnyHopDown(CPad * this) */

bool __thiscall CPad::GetBunnyHopDown(CPad *this)

{
  bool bVar1;
  
  if ((this->DisablePlayerControls == 0) && (this->bDisablePlayerJump == '\0')) {
    bVar1 = CHID::IsPressed(HID_MAPPING_BUNNY_HOP,(float *)0x0);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5deef0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5deef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5deef4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5deef4` | **CBRANCH** | `` | `(ram, 0x5def00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5deef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5deef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x132, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5deefc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5deefc` | **CBRANCH** | `` | `(ram, 0x5def08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5def04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x5def04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5def10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x5f, 4), (const, 0x0, 8)` | Direct function call |
| 11 | `0x5def10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5def10` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 16 | 26 | 10 |
| this | (register, 0x4000, 8) | ? | — | 39 | 40 | 1 |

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
| block_0 | BlockNode | B0 | 0x5deef0 | — |
| block_1 | BlockNode | B1 | 0x5deef8 | — |
| block_2 | BlockNode | B2 | 0x5def08 | — |
| block_3 | BlockNode | B3 | 0x5def00 | — |
| stmt_0 | StmtNode | load | 0x5deef0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5deef0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5deef4 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5deef4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5def00, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5deef8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5deef8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x132, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5deefc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5deefc | 7 |
| expr_15 | ExprNode | None (ram, 0x5def08, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5def04 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5def04 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5def10 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x5f, 4), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5def10 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5def10 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5deef0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5deef0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5deef4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5deef4 | if ((unique, 0x31300, 1)) goto (ram, 0x5def00, 1) |  | (ram, 0x5def00, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5deef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5deef8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x132, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x132, 8) | inferred |
| 6 | 0x5deefc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5deefc | if ((unique, 0x31500, 1)) goto (ram, 0x5def08, 1) |  | (ram, 0x5def08, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5def04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x5def04 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5def10 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x5f, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x5f, 4), (const, 0x0, 8) | inferred |
| 11 | 0x5def10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5def10 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5deef0\n0x5deef4"]
    BB1["Block 1\n0x5deef8\n0x5deefc"]
    BB2["Block 2\n0x5def08\n0x5def10"]
    BB3["Block 3\n0x5def00\n0x5def04"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5deef0 | 0x5deef4 | 0 | 2 |
| 1 | 0x5deef8 | 0x5deefc | 1 | 2 |
| 2 | 0x5def08 | 0x5def10 | 1 | 0 |
| 3 | 0x5def00 | 0x5def04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5deef0\n0x5deef7"]
    BB1["Block 1\n0x5deef8\n0x5deeff"]
    BB2["Block 2\n0x5def00\n0x5def07"]
    BB3["Block 3\n0x5def08\n0x5def13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5deef0 | 0x5deef7 | 2 |
| 1 | 0x5deef8 | 0x5deeff | 2 |
| 2 | 0x5def00 | 0x5def07 | 2 |
| 3 | 0x5def08 | 0x5def13 | 3 |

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
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBunnyHopDown["GetBunnyHopDown"]
    GetBunnyHopDown_caller["GetBunnyHopDown"]
    GetBunnyHopDown_caller --> GetBunnyHopDown
    IsPressed_callee["IsPressed"]
    GetBunnyHopDown -->|"call"| IsPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBunnyHopDown` | `CPad` | `0x31b710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressed` | `CHID` | `0x326690` | `0x5def10` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec38` | — | — | DATA | No | Yes |
| `0x31b71c` | CPad::GetBunnyHopDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c58` | — | — | INDIRECTION | No | Yes |
| `0x8d11d0` | — | — | DATA | No | Yes |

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

