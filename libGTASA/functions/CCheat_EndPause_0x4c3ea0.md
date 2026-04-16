# Function: `EndPause`

> **Qualified Name:** `CCheat::EndPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3ea0` |
| **Signature** | `void EndPause(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4c3ea0` .. `0x4c3ecf` |

## Function Metadata

**Comment:**

cheat.cpp:4104
DWARF DIE: 51c644
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3ea0
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void EndPause(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:4104
   DWARF DIE: 51c644
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::EndPause(void)

{
  HIDInputType HVar1;
  CPlayerPed *this;
  
  CTimer::EndUserPause();
  HVar1 = CHID::GetInputType();
  if (HVar1 == HID_INPUT_TYPE_JOYPAD) {
    this = FindPlayerPed(-1);
    CPlayerPed::ClearWeaponTarget(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3ea8` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 1 | `0x4c3eac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 2 | `0x4c3eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x4c3eb4` | **CBRANCH** | `` | `(ram, 0x4c3ec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c3ebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x4c3ec4` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x4c3ec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4c3ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar1 | (register, 0x4000, 4) | ? | — | 10 | 16 | 6 |
| this | (register, 0x4000, 8) | ? | — | 25 | 33 | 8 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c3ea0 | — |
| block_1 | BlockNode | B1 | 0x4c3ec8 | — |
| block_2 | BlockNode | B2 | 0x4c3eb8 | — |
| stmt_0 | StmtNode | call | 0x4c3ea8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c3eac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c3eb0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4c3eb4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c3ec8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4c3ebc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4c3ec4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x4c3ec4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x4c3ecc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c3ea8 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 1 | 0x4c3eac | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 2 | 0x4c3eb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 3 | 0x4c3eb4 | if ((register, 0x108, 1)) goto (ram, 0x4c3ec8, 1) |  | (ram, 0x4c3ec8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c3ebc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4c3ec4 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x4c3ec4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4c3ecc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3ea0\n0x4c3eb4"]
    BB1["Block 1\n0x4c3ec8\n0x4c3ecc"]
    BB2["Block 2\n0x4c3eb8\n0x4c3ec4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3ea0 | 0x4c3eb4 | 0 | 2 |
| 1 | 0x4c3ec8 | 0x4c3ecc | 1 | 0 |
| 2 | 0x4c3eb8 | 0x4c3ec4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3ea0\n0x4c3eb7"]
    BB1["Block 1\n0x4c3eb8\n0x4c3ec7"]
    BB2["Block 2\n0x4c3ec8\n0x4c3ecf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c3ea0 | 0x4c3eb7 | 6 |
| 1 | 0x4c3eb8 | 0x4c3ec7 | 4 |
| 2 | 0x4c3ec8 | 0x4c3ecf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndPause["EndPause"]
    EndUserPause_callee["EndUserPause"]
    EndPause -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    EndPause -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    EndPause -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    EndPause -->|"call"| ClearWeaponTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c3ea8` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c3eac` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c3ebc` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c3ec4` | No | Yes | ClearWeaponTarget |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871940` | — | — | INDIRECTION | No | Yes |
| `0x8b4310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::EndPause | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

