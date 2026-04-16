# Function: `SetCoordBlip`

> **Qualified Name:** `CRadar::SetCoordBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330800` |
| **Signature** | `int32 SetCoordBlip(CRadar * this, eBlipType BlpType, CVector vecPosition, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330800` .. `0x33080f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330800
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 SetCoordBlip(CRadar * this, eBlipType BlpType, CVector vecPosition, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCoordBlip @ 0x627a04 | CRadar
 * TYPE: eBlipType | eBlipType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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
 * TYPE: Char * | Char
 * TYPE: eBlipDisplay | eBlipDisplay
 * TYPE: CRadar * | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 __thiscall
CRadar::SetCoordBlip
          (CRadar *this,eBlipType BlpType,CVector vecPosition,UInt32 nColour,eBlipDisplay DispFlag,
          Char *pScriptName)

{
  int32 iVar1;
  
  iVar1 = SetCoordBlip(this,BlpType,vecPosition,nColour,DispFlag,pScriptName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33080c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x627a04, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x33080c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33080c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BlpType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| nColour | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pScriptName | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| DispFlag | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 34 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlpType | eBlipType | 1 |
| nColour | typedef UInt32 dword | 1 |
| vecPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pScriptName | Char * | 1 |
| DispFlag | eBlipDisplay | 1 |
| this | CRadar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330800 | — |
| stmt_0 | StmtNode | call | 0x33080c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x627a04, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33080c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33080c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33080c | (register, 0x4000, 4) = (ram, 0x627a04, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x627a04, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33080c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33080c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330800\n0x33080c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330800 | 0x33080c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330800\n0x33080f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330800 | 0x33080f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlpType | eBlipType |
| parameter | nColour | typedef UInt32 dword |
| parameter | vecPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pScriptName | Char * |
| parameter | DispFlag | eBlipDisplay |
| parameter | this | CRadar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627a04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetCoordBlip["SetCoordBlip"]
    PlaceRedMarker_caller["PlaceRedMarker"]
    PlaceRedMarker_caller --> SetCoordBlip
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> SetCoordBlip
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> SetCoordBlip
    StartDefensiveGangWar_caller["StartDefensiveGangWar"]
    StartDefensiveGangWar_caller --> SetCoordBlip
    SetCoordBlip_callee["SetCoordBlip"]
    SetCoordBlip -->|"call"| SetCoordBlip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceRedMarker` | `—` | `0x4688a0` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `StartDefensiveGangWar` | `CGangWars` | `0x4d056c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCoordBlip` | `CRadar` | `0x627a04` | `0x33080c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46897c` | PlaceRedMarker | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0690` | CGangWars::StartDefensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dc70` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e31c` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510778` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CRadar::SetCoordBlip | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

