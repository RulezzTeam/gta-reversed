# Function: `ScriptGenerateOneEmergencyServicesCar`

> **Qualified Name:** `CCarCtrl::ScriptGenerateOneEmergencyServicesCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aa30` |
| **Signature** | `bool ScriptGenerateOneEmergencyServicesCar(UInt32 ModelIndex, CVector TargetCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aa30` .. `0x31aa3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aa30
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool ScriptGenerateOneEmergencyServicesCar(UInt32 ModelIndex, CVector TargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScriptGenerateOneEmergencyServicesCar @ 0x4bf808 | CCarCtrl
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
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 */

bool CCarCtrl::ScriptGenerateOneEmergencyServicesCar(UInt32 ModelIndex,CVector TargetCoors)

{
  bool bVar1;
  
  bVar1 = ScriptGenerateOneEmergencyServicesCar(ModelIndex,TargetCoors);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aa3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bf808, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x31aa3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31aa3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 33 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ModelIndex | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aa30 | — |
| stmt_0 | StmtNode | call | 0x31aa3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4bf808, 8), (register, 0x4000, 4), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31aa3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31aa3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aa3c | (register, 0x4000, 1) = (ram, 0x4bf808, 8)((register, 0x4000, 4), (VARIABLE, 0x0, 12)) | (register, 0x4000, 1) | (ram, 0x4bf808, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x31aa3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31aa3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa30\n0x31aa3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aa30 | 0x31aa3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa30\n0x31aa3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aa30 | 0x31aa3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ModelIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bf808, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScriptGenerateOneEmergencyServicesCar["ScriptGenerateOneEmergencyServicesCar"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> ScriptGenerateOneEmergencyServicesCar
    ScriptGenerateOneEmergencyServicesCar_callee["ScriptGenerateOneEmergencyServicesCar"]
    ScriptGenerateOneEmergencyServicesCar -->|"call"| ScriptGenerateOneEmergencyServicesCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScriptGenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf808` | `0x31aa3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50254c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCarCtrl::ScriptGenerateOneEmergencyServicesCar | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

