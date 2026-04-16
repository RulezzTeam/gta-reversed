# Function: `GetForceCameraBehindPlayer`

> **Qualified Name:** `CPad::GetForceCameraBehindPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df408` |
| **Signature** | `bool GetForceCameraBehindPlayer(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5df408` .. `0x5df467` |

## Function Metadata

**Comment:**

Pad.cpp:3854
DWARF DIE: a16242
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetForceCameraBehindPlayer(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df408
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetForceCameraBehindPlayer(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 */

/* Pad.cpp:3854
   DWARF DIE: a16242
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetForceCameraBehindPlayer(CPad * this) */

bool __thiscall CPad::GetForceCameraBehindPlayer(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  
  if ((((this->DisablePlayerControls == 0) &&
       (HVar2 = CHID::GetInputType(), HVar2 == HID_INPUT_TYPE_JOYPAD)) &&
      (bVar1 = CHID::Implements(HID_MAPPING_PHONE), bVar1)) &&
     ((bVar1 = CHID::IsPressed(HID_MAPPING_PHONE,(float *)0x0), bVar1 &&
      (bVar1 = CHID::IsPressed(HID_MAPPING_ENTER_AND_EXIT_TARGETING,(float *)0x0), !bVar1)))) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df410` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df410` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df414` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5df414` | **CBRANCH** | `` | `(ram, 0x5df450, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5df418` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 5 | `0x5df41c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 6 | `0x5df420` | **CBRANCH** | `` | `(ram, 0x5df450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5df428` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x34, 4)` | Direct function call |
| 8 | `0x5df42c` | **CBRANCH** | `` | `(ram, 0x5df450, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5df438` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x34, 4), (const, 0x0, 8)` | Direct function call |
| 10 | `0x5df43c` | **CBRANCH** | `` | `(ram, 0x5df450, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5df448` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8)` | Direct function call |
| 12 | `0x5df44c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x5df44c` | **CBRANCH** | `` | `(ram, 0x5df45c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5df458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x5df458` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x5df464` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5df464` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 33 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 37 | 42 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 46 | 49 | 3 |
| this | (register, 0x4000, 8) | ? | — | 195 | 195 | 0 |
| HVar2 | (register, 0x4000, 4) | ? | — | 13 | 19 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df408 | — |
| block_1 | BlockNode | B1 | 0x5df418 | — |
| block_2 | BlockNode | B2 | 0x5df424 | — |
| block_3 | BlockNode | B3 | 0x5df430 | — |
| block_4 | BlockNode | B4 | 0x5df440 | — |
| block_5 | BlockNode | B5 | 0x5df45c | — |
| block_6 | BlockNode | B6 | 0x5df450 | — |
| stmt_0 | StmtNode | load | 0x5df410 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df410 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df414 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5df414 | 3 |
| expr_7 | ExprNode | None (ram, 0x5df450, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5df418 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5df41c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5df420 | 6 |
| expr_13 | ExprNode | None (ram, 0x5df450, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x5df428 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5df42c | 8 |
| expr_17 | ExprNode | None (ram, 0x5df450, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5df438 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x34, 4), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5df43c | 10 |
| expr_21 | ExprNode | None (ram, 0x5df450, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5df448 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df44c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5df44c | 13 |
| expr_27 | ExprNode | None (ram, 0x5df45c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5df458 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df458 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5df464 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df464 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df410 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df410 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df414 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5df414 | if ((unique, 0x31300, 1)) goto (ram, 0x5df450, 1) |  | (ram, 0x5df450, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5df418 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 5 | 0x5df41c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 6 | 0x5df420 | if ((register, 0x108, 1)) goto (ram, 0x5df450, 1) |  | (ram, 0x5df450, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5df428 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x34, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x34, 4) | inferred |
| 8 | 0x5df42c | if ((register, 0x4000, 1)) goto (ram, 0x5df450, 1) |  | (ram, 0x5df450, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x5df438 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x34, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x34, 4), (const, 0x0, 8) | inferred |
| 10 | 0x5df43c | if ((register, 0x4000, 1)) goto (ram, 0x5df450, 1) |  | (ram, 0x5df450, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x5df448 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x24, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8) | inferred |
| 12 | 0x5df44c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x5df44c | if ((unique, 0x30c00, 1)) goto (ram, 0x5df45c, 1) |  | (ram, 0x5df45c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x5df458 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x5df458 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x5df464 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5df464 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5df408\n0x5df414"]
    BB1["Block 1\n0x5df418\n0x5df420"]
    BB2["Block 2\n0x5df424\n0x5df42c"]
    BB3["Block 3\n0x5df430\n0x5df43c"]
    BB4["Block 4\n0x5df440\n0x5df44c"]
    BB5["Block 5\n0x5df45c\n0x5df464"]
    BB6["Block 6\n0x5df450\n0x5df458"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df408 | 0x5df414 | 0 | 2 |
| 1 | 0x5df418 | 0x5df420 | 1 | 2 |
| 2 | 0x5df424 | 0x5df42c | 1 | 2 |
| 3 | 0x5df430 | 0x5df43c | 1 | 2 |
| 4 | 0x5df440 | 0x5df44c | 1 | 2 |
| 5 | 0x5df45c | 0x5df464 | 1 | 0 |
| 6 | 0x5df450 | 0x5df458 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5df408\n0x5df417"]
    BB1["Block 1\n0x5df418\n0x5df423"]
    BB2["Block 2\n0x5df424\n0x5df42f"]
    BB3["Block 3\n0x5df430\n0x5df43f"]
    BB4["Block 4\n0x5df440\n0x5df44f"]
    BB5["Block 5\n0x5df450\n0x5df45b"]
    BB6["Block 6\n0x5df45c\n0x5df467"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df408 | 0x5df417 | 4 |
| 1 | 0x5df418 | 0x5df423 | 3 |
| 2 | 0x5df424 | 0x5df42f | 3 |
| 3 | 0x5df430 | 0x5df43f | 4 |
| 4 | 0x5df440 | 0x5df44f | 4 |
| 5 | 0x5df450 | 0x5df45b | 3 |
| 6 | 0x5df45c | 0x5df467 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetForceCameraBehindPlayer["GetForceCameraBehindPlayer"]
    GetForceCameraBehindPlayer_caller["GetForceCameraBehindPlayer"]
    GetForceCameraBehindPlayer_caller --> GetForceCameraBehindPlayer
    GetInputType_callee["GetInputType"]
    GetForceCameraBehindPlayer -->|"call"| GetInputType_callee
    Implements_callee["Implements"]
    GetForceCameraBehindPlayer -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    GetForceCameraBehindPlayer -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    GetForceCameraBehindPlayer -->|"call"| IsPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetForceCameraBehindPlayer` | `CPad` | `0x31e7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x5df418` | No | Yes | GetInputType |
| `Implements` | `CHID` | `0x321cd0` | `0x5df428` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x5df438` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5df448` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940480` | — | — | DATA | No | Yes |
| `0x31e7ac` | CPad::GetForceCameraBehindPlayer | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ca8` | — | — | INDIRECTION | No | Yes |
| `0x8d1308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPad::GetForceCameraBehindPlayer | CPad | WRITE | Yes | Yes |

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

