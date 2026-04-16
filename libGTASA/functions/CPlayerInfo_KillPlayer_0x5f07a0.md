# Function: `KillPlayer`

> **Qualified Name:** `CPlayerInfo::KillPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f07a0` |
| **Signature** | `void KillPlayer(CPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5f07a0` .. `0x5f07f7` |

## Function Metadata

**Comment:**

player.cpp:1771
DWARF DIE: a4dfbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void KillPlayer(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f07a0
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void KillPlayer(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetOnPlayerDeath @ 0x329de0 | CDarkel
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddBigMessage @ 0x327140 | CMessages
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: EndGangWar @ 0x328d90 | CGangWars
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1771
   DWARF DIE: a4dfbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void KillPlayer(CPlayerInfo * this) */

void __thiscall CPlayerInfo::KillPlayer(CPlayerInfo *this)

{
  GxtChar *pText;
  
                    /* Unresolved local var: GxtChar * pText@[???] */
  if (this->PlayerState != '\0') {
    return;
  }
  this->PlayerState = '\x01';
  CDarkel::ResetOnPlayerDeath();
  pText = CText::Get(&TheText,"DEAD");
  CMessages::AddBigMessage(pText,4000,2);
  CStats::IncrementStat(0x87,1.0);
  CGangWars::EndGangWar(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f07a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f07a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f07a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5f07a4` | **CBRANCH** | `` | `(ram, 0x5f07ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f07a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x5f07b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x5f07b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f07bc` | **CALL** | `` | `(ram, 0x329de0, 8)` | Direct function call |
| 8 | `0x5f07d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000036, 8), (unique, 0x1000002e, 8)` | Direct function call |
| 9 | `0x5f07d0` | **COPY** | `(unique, 0x1000002e, 8)` | `(const, 0x85d076, 8)` | Direct copy/assignment of a value |
| 10 | `0x5f07d0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f07dc` | **CALL** | `` | `(ram, 0x327140, 8), (register, 0x4000, 8), (const, 0xfa0, 4), (const,...` | Direct function call |
| 12 | `0x5f07e8` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x87, 2), (const, 0x3f800000, 4)` | Direct function call |
| 13 | `0x5f07f4` | **CALL** | `` | `(ram, 0x328d90, 8), (const, 0x0, 1)` | Direct function call |
| 14 | `0x5f07f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pText | (register, 0x4000, 8) | ? | — | 32 | 36 | 4 |
| this | (register, 0x4000, 8) | ? | — | 159 | 160 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f07a0 | — |
| block_1 | BlockNode | B1 | 0x5f07ac | — |
| block_2 | BlockNode | B2 | 0x5f07a8 | — |
| stmt_0 | StmtNode | load | 0x5f07a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f07a0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f07a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5f07a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f07ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5f07a8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5f07b8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f07b8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5f07bc | 7 |
| expr_15 | ExprNode | None (ram, 0x329de0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5f07d0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000036, 8), (unique, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x5f07d0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002e, 8) (const, 0x85d076, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f07d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5f07dc | 11 |
| expr_23 | ExprNode | None (ram, 0x327140, 8), (register, 0x4000, 8), (const, 0xfa0, 4), (const, 0x... | — | — |
| stmt_24 | StmtNode | call | 0x5f07e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x324570, 8), (const, 0x87, 2), (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5f07f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x328d90, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5f07f4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f07a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f07a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 2 | 0x5f07a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5f07a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5f07ac, 1) |  | (ram, 0x5f07ac, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5f07a8 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x5f07b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x5f07b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 7 | 0x5f07bc | (ram, 0x329de0, 8)() |  | (ram, 0x329de0, 8) | inferred |
| 8 | 0x5f07d0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000036, 8), (unique, 0x1000002e, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000036, 8), (unique, 0x1000002e, 8) | inferred |
| 9 | 0x5f07d0 | (unique, 0x1000002e, 8) = copy((const, 0x85d076, 8)) | (unique, 0x1000002e, 8) | (const, 0x85d076, 8) | inferred |
| 10 | 0x5f07d0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 11 | 0x5f07dc | (ram, 0x327140, 8)((register, 0x4000, 8), (const, 0xfa0, 4), (const, 0x2, 2)) |  | (ram, 0x327140, 8), (register, 0x4000, 8), (const, 0xfa0, 4), (cons... | inferred |
| 12 | 0x5f07e8 | (ram, 0x324570, 8)((const, 0x87, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x87, 2), (const, 0x3f800000, 4) | inferred |
| 13 | 0x5f07f4 | (ram, 0x328d90, 8)((const, 0x0, 1)) |  | (ram, 0x328d90, 8), (const, 0x0, 1) | inferred |
| 14 | 0x5f07f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f07a0\n0x5f07a4"]
    BB1["Block 1\n0x5f07ac\n0x5f07f4"]
    BB2["Block 2\n0x5f07a8\n0x5f07a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f07a0 | 0x5f07a4 | 0 | 2 |
| 1 | 0x5f07ac | 0x5f07f4 | 1 | 0 |
| 2 | 0x5f07a8 | 0x5f07a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f07a0\n0x5f07a7"]
    BB1["Block 1\n0x5f07a8\n0x5f07ab"]
    BB2["Block 2\n0x5f07ac\n0x5f07f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f07a0 | 0x5f07a7 | 2 |
| 1 | 0x5f07a8 | 0x5f07ab | 1 |
| 2 | 0x5f07ac | 0x5f07f7 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329de0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327140, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x328d90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    KillPlayer["KillPlayer"]
    KillPlayer_caller["KillPlayer"]
    KillPlayer_caller --> KillPlayer
    ResetOnPlayerDeath_callee["ResetOnPlayerDeath"]
    KillPlayer -->|"call"| ResetOnPlayerDeath_callee
    Get_callee["Get"]
    KillPlayer -->|"call"| Get_callee
    AddBigMessage_callee["AddBigMessage"]
    KillPlayer -->|"call"| AddBigMessage_callee
    IncrementStat_callee["IncrementStat"]
    KillPlayer -->|"call"| IncrementStat_callee
    EndGangWar_callee["EndGangWar"]
    KillPlayer -->|"call"| EndGangWar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KillPlayer` | `CPlayerInfo` | `0x32d1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetOnPlayerDeath` | `CDarkel` | `0x329de0` | `0x5f07bc` | No | Yes | ResetOnPlayerDeath |
| `Get` | `CText` | `0x319730` | `0x5f07d0` | No | Yes | Get |
| `AddBigMessage` | `CMessages` | `0x327140` | `0x5f07dc` | No | Yes | AddBigMessage |
| `IncrementStat` | `CStats` | `0x324570` | `0x5f07e8` | No | Yes | IncrementStat |
| `EndGangWar` | `CGangWars` | `0x328d90` | `0x5f07f4` | No | Yes | EndGangWar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947998` | — | — | DATA | No | Yes |
| `0x32d1dc` | CPlayerInfo::KillPlayer | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879150` | — | — | INDIRECTION | No | Yes |
| `0x8d2840` | — | — | DATA | No | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

