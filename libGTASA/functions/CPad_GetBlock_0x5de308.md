# Function: `GetBlock`

> **Qualified Name:** `CPad::GetBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de308` |
| **Signature** | `bool GetBlock(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5de308` .. `0x5de357` |

## Function Metadata

**Comment:**

Pad.cpp:3114
DWARF DIE: a14c03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetBlock(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de308
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetBlock(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 */

/* Pad.cpp:3114
   DWARF DIE: a14c03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetBlock(CPad * this) */

bool __thiscall CPad::GetBlock(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  
  HVar2 = CHID::GetInputType();
  if (((HVar2 == HID_INPUT_TYPE_JOYPAD) &&
      (bVar1 = CTouchInterface::IsTouched(WIDGET_ENTER_TARGETING,(CVector2D *)0x0,1), bVar1)) &&
     (bVar1 = CHID::IsPressed(HID_MAPPING_BLOCK,(float *)0x0), bVar1)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de310` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1 | `0x5de314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2 | `0x5de318` | **CBRANCH** | `` | `(ram, 0x5de34c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5de328` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 4 | `0x5de32c` | **CBRANCH** | `` | `(ram, 0x5de34c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5de338` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x63, 4), (const, 0x0, 8)` | Direct function call |
| 6 | `0x5de33c` | **CBRANCH** | `` | `(ram, 0x5de34c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5de348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5de348` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x5de354` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x5de354` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| HVar2 | (register, 0x4000, 4) | ? | — | 8 | 14 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de308 | — |
| block_1 | BlockNode | B1 | 0x5de31c | — |
| block_2 | BlockNode | B2 | 0x5de330 | — |
| block_3 | BlockNode | B3 | 0x5de34c | — |
| block_4 | BlockNode | B4 | 0x5de340 | — |
| stmt_0 | StmtNode | call | 0x5de310 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de314 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5de318 | 2 |
| expr_5 | ExprNode | None (ram, 0x5de34c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5de328 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), ... | — | — |
| stmt_8 | StmtNode | branch | 0x5de32c | 4 |
| expr_9 | ExprNode | None (ram, 0x5de34c, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5de338 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x63, 4), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5de33c | 6 |
| expr_13 | ExprNode | None (ram, 0x5de34c, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5de348 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5de348 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | return | 0x5de354 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5de354 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de310 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 1 | 0x5de314 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 2 | 0x5de318 | if ((register, 0x108, 1)) goto (ram, 0x5de34c, 1) |  | (ram, 0x5de34c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5de328 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x13, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 4 | 0x5de32c | if ((register, 0x4000, 1)) goto (ram, 0x5de34c, 1) |  | (ram, 0x5de34c, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x5de338 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x63, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x63, 4), (const, 0x0, 8) | inferred |
| 6 | 0x5de33c | if ((register, 0x4000, 1)) goto (ram, 0x5de34c, 1) |  | (ram, 0x5de34c, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x5de348 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5de348 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x5de354 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x5de354 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5de308\n0x5de318"]
    BB1["Block 1\n0x5de31c\n0x5de32c"]
    BB2["Block 2\n0x5de330\n0x5de33c"]
    BB3["Block 3\n0x5de34c\n0x5de354"]
    BB4["Block 4\n0x5de340\n0x5de348"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de308 | 0x5de318 | 0 | 2 |
| 1 | 0x5de31c | 0x5de32c | 1 | 2 |
| 2 | 0x5de330 | 0x5de33c | 1 | 2 |
| 3 | 0x5de34c | 0x5de354 | 3 | 0 |
| 4 | 0x5de340 | 0x5de348 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5de308\n0x5de31b"]
    BB1["Block 1\n0x5de31c\n0x5de32f"]
    BB2["Block 2\n0x5de330\n0x5de33f"]
    BB3["Block 3\n0x5de340\n0x5de34b"]
    BB4["Block 4\n0x5de34c\n0x5de357"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de308 | 0x5de31b | 5 |
| 1 | 0x5de31c | 0x5de32f | 5 |
| 2 | 0x5de330 | 0x5de33f | 4 |
| 3 | 0x5de340 | 0x5de34b | 3 |
| 4 | 0x5de34c | 0x5de357 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBlock["GetBlock"]
    GetBlock_caller["GetBlock"]
    GetBlock_caller --> GetBlock
    GetInputType_callee["GetInputType"]
    GetBlock -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    GetBlock -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    GetBlock -->|"call"| IsPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBlock` | `CPad` | `0x31d5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de310` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de328` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5de338` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb88` | — | — | DATA | No | Yes |
| `0x31d5bc` | CPad::GetBlock | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878bd0` | — | — | INDIRECTION | No | Yes |
| `0x8d0fc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPad::GetBlock | CPad | WRITE | Yes | Yes |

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

