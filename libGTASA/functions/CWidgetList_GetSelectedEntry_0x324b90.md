# Function: `GetSelectedEntry`

> **Qualified Name:** `CWidgetList::GetSelectedEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324b90` |
| **Signature** | `int GetSelectedEntry(CWidgetList * this, char * pszAsciiName)` |
| **Return Type** | `int` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324b90` .. `0x324b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324b90
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: int GetSelectedEntry(CWidgetList * this, char * pszAsciiName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSelectedEntry @ 0x47a7e8 | CWidgetList
 * TYPE: char * | char
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: int | int
 */

int __thiscall CWidgetList::GetSelectedEntry(CWidgetList *this,char *pszAsciiName)

{
  int iVar1;
  
  iVar1 = GetSelectedEntry(this,pszAsciiName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324b9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x47a7e8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x324b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x324b9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszAsciiName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszAsciiName | char * | 1 |
| this | CWidgetList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324b90 | — |
| stmt_0 | StmtNode | call | 0x324b9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x47a7e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x324b9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324b9c | (register, 0x4000, 4) = (ram, 0x47a7e8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x47a7e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x324b9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x324b9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b90\n0x324b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324b90 | 0x324b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b90\n0x324b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324b90 | 0x324b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszAsciiName | char * |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47a7e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSelectedEntry["GetSelectedEntry"]
    HandleSlotHandguns_caller["HandleSlotHandguns"]
    HandleSlotHandguns_caller --> GetSelectedEntry
    ProcessCheats_caller["ProcessCheats"]
    ProcessCheats_caller --> GetSelectedEntry
    HandleSlotArtillery_caller["HandleSlotArtillery"]
    HandleSlotArtillery_caller --> GetSelectedEntry
    WeaponSlotCheat_caller["WeaponSlotCheat"]
    WeaponSlotCheat_caller --> GetSelectedEntry
    ProcessDebugMissionSkip_caller["ProcessDebugMissionSkip"]
    ProcessDebugMissionSkip_caller --> GetSelectedEntry
    ProcessCheatMenu_caller["ProcessCheatMenu"]
    ProcessCheatMenu_caller --> GetSelectedEntry
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> GetSelectedEntry
    HandleSlotEquipment_caller["HandleSlotEquipment"]
    HandleSlotEquipment_caller --> GetSelectedEntry
    HandleSlotAssaultRifles_caller["HandleSlotAssaultRifles"]
    HandleSlotAssaultRifles_caller --> GetSelectedEntry
    HandleSlotMelee_caller["HandleSlotMelee"]
    HandleSlotMelee_caller --> GetSelectedEntry
    HandleSlotSubmachineGuns_caller["HandleSlotSubmachineGuns"]
    HandleSlotSubmachineGuns_caller --> GetSelectedEntry
    HandleSlotThrow_caller["HandleSlotThrow"]
    HandleSlotThrow_caller --> GetSelectedEntry
    HandleSlotOther_caller["HandleSlotOther"]
    HandleSlotOther_caller --> GetSelectedEntry
    HandleSlotLongRifles_caller["HandleSlotLongRifles"]
    HandleSlotLongRifles_caller --> GetSelectedEntry
    HandleSlotShotguns_caller["HandleSlotShotguns"]
    HandleSlotShotguns_caller --> GetSelectedEntry
    GetSelectedEntry_callee["GetSelectedEntry"]
    GetSelectedEntry -->|"call"| GetSelectedEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleSlotHandguns` | `—` | `0x4c4a38` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `HandleSlotArtillery` | `—` | `0x4c4f8c` |
| `WeaponSlotCheat` | `CCheat` | `0x4c30f8` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `HandleSlotEquipment` | `—` | `0x4c50a4` |
| `HandleSlotAssaultRifles` | `—` | `0x4c4cf0` |
| `HandleSlotMelee` | `—` | `0x4c486c` |
| `HandleSlotSubmachineGuns` | `—` | `0x4c4b20` |
| `HandleSlotThrow` | `—` | `0x4c4e68` |
| `HandleSlotOther` | `—` | `0x4c5204` |
| `HandleSlotLongRifles` | `—` | `0x4c4dac` |
| `HandleSlotShotguns` | `—` | `0x4c4c08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSelectedEntry` | `CWidgetList` | `0x47a7e8` | `0x324b9c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3128` | CCheat::WeaponSlotCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4468` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c457c` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c46a4` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4788` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c48a0` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4a6c` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b54` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c3c` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d24` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4de0` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e9c` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4fc0` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c50d8` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5238` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWidgetList::GetSelectedEntry | CWidgetList | DATA | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
