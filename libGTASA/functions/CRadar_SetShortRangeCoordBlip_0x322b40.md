# Function: `SetShortRangeCoordBlip`

> **Qualified Name:** `CRadar::SetShortRangeCoordBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322b40` |
| **Signature** | `int32 SetShortRangeCoordBlip(CRadar * this, eBlipType BlpType, CVector vecPosition, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322b40` .. `0x322b4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322b40
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 SetShortRangeCoordBlip(CRadar * this, eBlipType BlpType, CVector vecPosition, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetShortRangeCoordBlip @ 0x627a94 | CRadar
 * TYPE: Char * | Char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CRadar * | CRadar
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
 * TYPE: eBlipType | eBlipType
 * TYPE: eBlipDisplay | eBlipDisplay
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

int32 __thiscall
CRadar::SetShortRangeCoordBlip
          (CRadar *this,eBlipType BlpType,CVector vecPosition,UInt32 nColour,eBlipDisplay DispFlag,
          Char *pScriptName)

{
  int32 iVar1;
  
  iVar1 = SetShortRangeCoordBlip(this,BlpType,vecPosition,nColour,DispFlag,pScriptName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322b4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x627a94, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x322b4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x322b4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScriptName | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 34 | 23 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| BlpType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| DispFlag | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| nColour | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| this | CRadar * | 1 |
| vecPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| BlpType | eBlipType | 1 |
| DispFlag | eBlipDisplay | 1 |
| nColour | typedef UInt32 dword | 1 |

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
| block_0 | BlockNode | B0 | 0x322b40 | — |
| stmt_0 | StmtNode | call | 0x322b4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x627a94, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x322b4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x322b4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322b4c | (register, 0x4000, 4) = (ram, 0x627a94, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x627a94, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x322b4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x322b4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b40\n0x322b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322b40 | 0x322b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b40\n0x322b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322b40 | 0x322b4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | this | CRadar * |
| parameter | vecPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | BlpType | eBlipType |
| parameter | DispFlag | eBlipDisplay |
| parameter | nColour | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627a94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetShortRangeCoordBlip["SetShortRangeCoordBlip"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> SetShortRangeCoordBlip
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> SetShortRangeCoordBlip
    SetShortRangeCoordBlip_callee["SetShortRangeCoordBlip"]
    SetShortRangeCoordBlip -->|"call"| SetShortRangeCoordBlip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetShortRangeCoordBlip` | `CRadar` | `0x627a94` | `0x322b4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d228` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ef18` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CRadar::SetShortRangeCoordBlip | CRadar | DATA | Yes | Yes |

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

