# Function: `GenerateCarCreationCoors2`

> **Qualified Name:** `CCarCtrl::GenerateCarCreationCoors2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dc20` |
| **Signature** | `bool GenerateCarCreationCoors2(CVector Center, float DirectionX, float DirectionY, float RequiredDotProduct, bool bRequiredInside, float CreationDistOnScreen, float CreationDistOffScreen, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIgnoreSwitchedOff, bool bNoWater)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dc20` .. `0x32dc2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dc20
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool GenerateCarCreationCoors2(CVector Center, float DirectionX, float DirectionY, float RequiredDotProduct, bool bRequiredInside, float CreationDistOnScreen, float CreationDistOffScreen, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIgnoreSwitchedOff, bool bNoWater)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateCarCreationCoors2 @ 0x4aafcc | CCarCtrl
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
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CVector * | CVector
 */

bool CCarCtrl::GenerateCarCreationCoors2
               (CVector Center,float DirectionX,float DirectionY,float RequiredDotProduct,
               bool bRequiredInside,float CreationDistOnScreen,float CreationDistOffScreen,
               CVector *pResult,CNodeAddress *pFromNode,CNodeAddress *pToNode,float *pFraction,
               bool bIgnoreSwitchedOff,bool bNoWater)

{
  bool bVar1;
  
  bVar1 = GenerateCarCreationCoors2
                    (Center,DirectionX,DirectionY,RequiredDotProduct,bRequiredInside,
                     CreationDistOnScreen,CreationDistOffScreen,pResult,pFromNode,pToNode,pFraction,
                     bIgnoreSwitchedOff,bNoWater);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dc2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4aafcc, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (regi...` | Direct function call |
| 1 | `0x32dc2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32dc2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Center | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| DirectionY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| DirectionX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bRequiredInside | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| RequiredDotProduct | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| CreationDistOffScreen | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| CreationDistOnScreen | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 35 | 24 |
| pFromNode | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pResult | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pFraction | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pToNode | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bNoWater | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bIgnoreSwitchedOff | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Center | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| DirectionY | float | 1 |
| DirectionX | float | 1 |
| bRequiredInside | bool | 1 |
| RequiredDotProduct | float | 1 |
| CreationDistOffScreen | float | 1 |
| CreationDistOnScreen | float | 1 |
| pFromNode | CNodeAddress * | 1 |
| pResult | CVector * | 1 |
| pFraction | float * | 1 |
| pToNode | CNodeAddress * | 1 |
| bNoWater | bool | 1 |
| bIgnoreSwitchedOff | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bRequiredInside | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 14 | Edges: 15

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dc20 | — |
| stmt_0 | StmtNode | call | 0x32dc2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4aafcc, 8), (VARIABLE, 0x0, 12), (register, 0x5... | — | — |
| stmt_2 | StmtNode | return | 0x32dc2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32dc2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dc2c | (register, 0x4000, 1) = (ram, 0x4aafcc, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4000, 1), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 1) | (ram, 0x4aafcc, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (re... | inferred |
| 1 | 0x32dc2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32dc2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc20\n0x32dc2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dc20 | 0x32dc2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc20\n0x32dc2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dc20 | 0x32dc2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Center | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | DirectionY | float |
| parameter | DirectionX | float |
| parameter | bRequiredInside | bool |
| parameter | RequiredDotProduct | float |
| parameter | CreationDistOffScreen | float |
| parameter | CreationDistOnScreen | float |
| parameter | pFromNode | CNodeAddress * |
| parameter | pResult | CVector * |
| parameter | pFraction | float * |
| parameter | pToNode | CNodeAddress * |
| parameter | bNoWater | bool |
| parameter | bIgnoreSwitchedOff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aafcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateCarCreationCoors2["GenerateCarCreationCoors2"]
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> GenerateCarCreationCoors2
    GenerateCarCreationCoors2_callee["GenerateCarCreationCoors2"]
    GenerateCarCreationCoors2 -->|"call"| GenerateCarCreationCoors2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x4aafcc` | `0x32dc2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d26f8` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | Yes | Yes |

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

