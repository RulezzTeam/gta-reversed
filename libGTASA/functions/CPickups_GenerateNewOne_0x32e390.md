# Function: `GenerateNewOne`

> **Qualified Name:** `CPickups::GenerateNewOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e390` |
| **Signature** | `Int32 GenerateNewOne(CVector Coors, UInt32 ModelIndex, UInt8 Type, UInt32 ArgMonetaryValue, UInt32 ArgMoneyPerDay, bool bPingOutOfPlayer, char * pString)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e390` .. `0x32e39f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e390
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: Int32 GenerateNewOne(CVector Coors, UInt32 ModelIndex, UInt8 Type, UInt32 ArgMonetaryValue, UInt32 ArgMoneyPerDay, bool bPingOutOfPlayer, char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateNewOne @ 0x4e6488 | CPickups
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 * TYPE: bool | bool
 */

Int32 CPickups::GenerateNewOne
                (CVector Coors,UInt32 ModelIndex,UInt8 Type,UInt32 ArgMonetaryValue,
                UInt32 ArgMoneyPerDay,bool bPingOutOfPlayer,char *pString)

{
  Int32 IVar1;
  
  IVar1 = GenerateNewOne(Coors,ModelIndex,Type,ArgMonetaryValue,ArgMoneyPerDay,bPingOutOfPlayer,
                         pString);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e39c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (regi...` | Direct function call |
| 1 | `0x32e39c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e39c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| ArgMoneyPerDay | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| ArgMonetaryValue | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 37 | 26 |
| pString | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| bPingOutOfPlayer | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Type | typedef UInt8 uchar | 1 |
| ModelIndex | typedef UInt32 dword | 1 |
| ArgMoneyPerDay | typedef UInt32 dword | 1 |
| ArgMonetaryValue | typedef UInt32 dword | 1 |
| pString | char * | 1 |
| bPingOutOfPlayer | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ModelIndex | typedef UInt32 dword | (register, 0x4000, 4) |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e390 | — |
| stmt_0 | StmtNode | call | 0x32e39c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (register, 0x4... | — | — |
| stmt_2 | StmtNode | return | 0x32e39c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e39c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e39c | (register, 0x4000, 4) = (ram, 0x4e6488, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 4), (register, 0x4008, 1), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 8)) | (register, 0x4000, 4) | (ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (re... | inferred |
| 1 | 0x32e39c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e39c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e390\n0x32e39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e390 | 0x32e39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e390\n0x32e39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e390 | 0x32e39f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Type | typedef UInt8 uchar |
| parameter | ModelIndex | typedef UInt32 dword |
| parameter | ArgMoneyPerDay | typedef UInt32 dword |
| parameter | ArgMonetaryValue | typedef UInt32 dword |
| parameter | pString | char * |
| parameter | bPingOutOfPlayer | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e6488, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateNewOne["GenerateNewOne"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GenerateNewOne
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> GenerateNewOne
    LoadPickup_caller["LoadPickup"]
    LoadPickup_caller --> GenerateNewOne
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GenerateNewOne
    AddPickups_caller["AddPickups"]
    AddPickups_caller --> GenerateNewOne
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> GenerateNewOne
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> GenerateNewOne
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> GenerateNewOne
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> GenerateNewOne
    DropJetPack_caller["DropJetPack"]
    DropJetPack_caller --> GenerateNewOne
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> GenerateNewOne
    GenerateNewOne_callee["GenerateNewOne"]
    GenerateNewOne -->|"call"| GenerateNewOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `LoadPickup` | `CFileLoader` | `0x656e14` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `AddPickups` | `Interior_c` | `0x62c2cc` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `DropJetPack` | `CTaskSimpleJetPack` | `0x74bc74` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateNewOne` | `CPickups` | `0x4e6488` | `0x32e39c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3860` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2670` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c4c4` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656e98` | CFileLoader::LoadPickup | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bce4` | CTaskSimpleJetPack::DropJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f8ac` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e454` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511444` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507bec` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512344` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bd5c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPickups::GenerateNewOne | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

