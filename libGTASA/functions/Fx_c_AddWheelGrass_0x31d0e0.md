# Function: `AddWheelGrass`

> **Qualified Name:** `Fx_c::AddWheelGrass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d0e0` |
| **Signature** | `void AddWheelGrass(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d0e0` .. `0x31d0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d0e0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddWheelGrass(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddWheelGrass @ 0x5355d8 | Fx_c
 * TYPE: Fx_c * | Fx_c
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
Fx_c::AddWheelGrass(Fx_c *this,CVehicle *pVeh,CVector pos,bool8 bWheelsSpinning,float lightMult)

{
  AddWheelGrass(this,pVeh,pos,bWheelsSpinning,lightMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d0ec` | **CALL** | `` | `(ram, 0x5355d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x31d0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pVeh | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| lightMult | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bWheelsSpinning | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pVeh | CVehicle * | 1 |
| lightMult | float | 1 |
| bWheelsSpinning | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d0e0 | — |
| stmt_0 | StmtNode | call | 0x31d0ec | 0 |
| expr_1 | ExprNode | None (ram, 0x5355d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x31d0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d0ec | (ram, 0x5355d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (register, 0x4010, 1), (register, 0x5060, 4)) |  | (ram, 0x5355d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d0ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0e0\n0x31d0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d0e0 | 0x31d0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0e0\n0x31d0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d0e0 | 0x31d0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pVeh | CVehicle * |
| parameter | lightMult | float |
| parameter | bWheelsSpinning | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5355d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWheelGrass["AddWheelGrass"]
    AddWheelDirtAndWater_caller["AddWheelDirtAndWater"]
    AddWheelDirtAndWater_caller --> AddWheelGrass
    AddWheelGrass_callee["AddWheelGrass"]
    AddWheelGrass -->|"call"| AddWheelGrass_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWheelDirtAndWater` | `CVehicle` | `0x7ae4e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddWheelGrass` | `Fx_c` | `0x5355d8` | `0x31d0ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ae588` | CVehicle::AddWheelDirtAndWater | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | Fx_c::AddWheelGrass | Fx_c | DATA | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

