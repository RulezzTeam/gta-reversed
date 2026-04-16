# Function: `GetLookBehindForPed`

> **Qualified Name:** `CPad::GetLookBehindForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd1cc` |
| **Signature** | `bool GetLookBehindForPed(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5dd1cc` .. `0x5dd203` |

## Function Metadata

**Comment:**

Pad.cpp:2574
DWARF DIE: a126f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetLookBehindForPed(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd1cc
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetLookBehindForPed(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsHeldDown @ 0x31e6c0 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 */

/* Pad.cpp:2574
   DWARF DIE: a126f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetLookBehindForPed(CPad * this) */

bool __thiscall CPad::GetLookBehindForPed(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
  if ((this->bHasJetPack != '\0') && (HVar2 = CHID::GetInputType(), HVar2 == HID_INPUT_TYPE_TOUCH))
  {
    return false;
  }
  bVar1 = CTouchInterface::IsHeldDown(WIDGET_LOOK,1);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd1cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd1cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd1d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dd1d0` | **CBRANCH** | `` | `(ram, 0x5dd1dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5dd1d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5dd1d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x5dd1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5dd1dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5dd1dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dd1e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x5dd1e0` | **CBRANCH** | `` | `(ram, 0x5dd1f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5dd1ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 13 | `0x5dd1f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x5dd1f4` | **CBRANCH** | `` | `(ram, 0x5dd1d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5dd200` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4)` | Direct function call |
| 16 | `0x5dd200` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5dd200` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 67 | 33 |
| this | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| HVar2 | (register, 0x4000, 4) | ? | — | 22 | 30 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd1cc | — |
| block_1 | BlockNode | B1 | 0x5dd1d4 | — |
| block_2 | BlockNode | B2 | 0x5dd1dc | — |
| block_3 | BlockNode | B3 | 0x5dd1e4 | — |
| block_4 | BlockNode | B4 | 0x5dd1d4 | — |
| block_5 | BlockNode | B5 | 0x5dd1f8 | — |
| stmt_0 | StmtNode | load | 0x5dd1cc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd1cc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd1d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd1d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd1dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5dd1d8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd1d8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd1d8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5dd1d8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5dd1dc | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dd1dc | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd1e0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5dd1e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x5dd1f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x5dd1ec | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd1f4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5dd1f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5dd1d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5dd200 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5dd200 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dd200 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd1cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd1cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd1d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd1d0 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd1dc, 1) |  | (ram, 0x5dd1dc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dd1d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5dd1d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5dd1d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x5dd1d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5dd1dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5dd1dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 10 | 0x5dd1e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5dd1e0 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd1f8, 1) |  | (ram, 0x5dd1f8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x5dd1ec | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 13 | 0x5dd1f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x5dd1f4 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd1d4, 1) |  | (ram, 0x5dd1d4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x5dd200 | (register, 0x4000, 1) = (ram, 0x31e6c0, 8)((const, 0xaf, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | inferred |
| 16 | 0x5dd200 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5dd200 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd1cc\n0x5dd1d0"]
    BB1["Block 1\n0x5dd1d4\n0x5dd1d8"]
    BB2["Block 2\n0x5dd1dc\n0x5dd1e0"]
    BB3["Block 3\n0x5dd1e4\n0x5dd1f4"]
    BB4["Block 4\n0x5dd1d4\n0x5dd1d8"]
    BB5["Block 5\n0x5dd1f8\n0x5dd200"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd1cc | 0x5dd1d0 | 0 | 2 |
| 1 | 0x5dd1d4 | 0x5dd1d8 | 1 | 0 |
| 2 | 0x5dd1dc | 0x5dd1e0 | 1 | 2 |
| 3 | 0x5dd1e4 | 0x5dd1f4 | 1 | 2 |
| 4 | 0x5dd1d4 | 0x5dd1d8 | 1 | 0 |
| 5 | 0x5dd1f8 | 0x5dd200 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd1cc\n0x5dd1d3"]
    BB1["Block 1\n0x5dd1d4\n0x5dd1db"]
    BB2["Block 2\n0x5dd1dc\n0x5dd1e3"]
    BB3["Block 3\n0x5dd1e4\n0x5dd1f7"]
    BB4["Block 4\n0x5dd1f8\n0x5dd203"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd1cc | 0x5dd1d3 | 2 |
| 1 | 0x5dd1d4 | 0x5dd1db | 2 |
| 2 | 0x5dd1dc | 0x5dd1e3 | 2 |
| 3 | 0x5dd1e4 | 0x5dd1f7 | 5 |
| 4 | 0x5dd1f8 | 0x5dd203 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |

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
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31e6c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookBehindForPed["GetLookBehindForPed"]
    GetLookBehindForPed_caller["GetLookBehindForPed"]
    GetLookBehindForPed_caller --> GetLookBehindForPed
    GetInputType_callee["GetInputType"]
    GetLookBehindForPed -->|"call"| GetInputType_callee
    IsHeldDown_callee["IsHeldDown"]
    GetLookBehindForPed -->|"call"| IsHeldDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookBehindForPed` | `CPad` | `0x31fa80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dd1ec` | No | Yes | GetInputType |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` | `0x5dd200` | No | Yes | IsHeldDown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940df0` | — | — | DATA | No | Yes |
| `0x31fa8c` | CPad::GetLookBehindForPed | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b08` | — | — | INDIRECTION | No | Yes |
| `0x8d0cc0` | — | — | DATA | No | Yes |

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

