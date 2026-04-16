# Function: `GenerateOneEmergencyServicesCar`

> **Qualified Name:** `CCarCtrl::GenerateOneEmergencyServicesCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3214f0` |
| **Signature** | `CAutomobile * GenerateOneEmergencyServicesCar(CCarCtrl * this, UInt32 ModelIndex, CVector TargetCoors)` |
| **Return Type** | `CAutomobile *` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3214f0` .. `0x3214ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3214f0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: CAutomobile * GenerateOneEmergencyServicesCar(CCarCtrl * this, UInt32 ModelIndex, CVector TargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateOneEmergencyServicesCar @ 0x4bf388 | CCarCtrl
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CCarCtrl * | CCarCtrl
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CAutomobile * __thiscall
CCarCtrl::GenerateOneEmergencyServicesCar(CCarCtrl *this,UInt32 ModelIndex,CVector TargetCoors)

{
  CAutomobile *pCVar1;
  
  pCVar1 = GenerateOneEmergencyServicesCar(this,ModelIndex,TargetCoors);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3214fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x3214fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| ModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarCtrl * | 1 |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ModelIndex | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAutomobile * | (register, 0x4000, 8) |
| this | CCarCtrl * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3214f0 | — |
| stmt_0 | StmtNode | call | 0x3214fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3214fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3214fc | (register, 0x4000, 8) = (ram, 0x4bf388, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12)) | (register, 0x4000, 8) | (ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3214fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3214f0\n0x3214fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3214f0 | 0x3214fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3214f0\n0x3214ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3214f0 | 0x3214ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarCtrl * |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ModelIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bf388, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateOneEmergencyServicesCar["GenerateOneEmergencyServicesCar"]
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> GenerateOneEmergencyServicesCar
    GenerateOneEmergencyServicesCar_callee["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar -->|"call"| GenerateOneEmergencyServicesCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` | `0x3214fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d2bd4` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | DATA | Yes | Yes |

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

