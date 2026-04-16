# Function: `AddWheelSpray`

> **Qualified Name:** `Fx_c::AddWheelSpray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b3d0` |
| **Signature** | `void AddWheelSpray(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, bool8 bInWater, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b3d0` .. `0x32b3df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b3d0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddWheelSpray(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, bool8 bInWater, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddWheelSpray @ 0x535294 | Fx_c
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
Fx_c::AddWheelSpray(Fx_c *this,CVehicle *pVeh,CVector pos,bool8 bWheelsSpinning,bool8 bInWater,
                   float lightMult)

{
  AddWheelSpray(this,pVeh,pos,bWheelsSpinning,bInWater,lightMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b3dc` | **CALL** | `` | `(ram, 0x535294, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x32b3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bWheelsSpinning | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| lightMult | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bInWater | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |
| bWheelsSpinning | typedef bool8 uchar | 1 |
| this | Fx_c * | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| lightMult | float | 1 |
| bInWater | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b3d0 | — |
| stmt_0 | StmtNode | call | 0x32b3dc | 0 |
| expr_1 | ExprNode | None (ram, 0x535294, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x32b3dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b3dc | (ram, 0x535294, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x5060, 4)) |  | (ram, 0x535294, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b3dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b3d0\n0x32b3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b3d0 | 0x32b3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b3d0\n0x32b3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b3d0 | 0x32b3df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |
| parameter | bWheelsSpinning | typedef bool8 uchar |
| parameter | this | Fx_c * |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | lightMult | float |
| parameter | bInWater | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535294, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWheelSpray["AddWheelSpray"]
    AddWheelDirtAndWater_caller["AddWheelDirtAndWater"]
    AddWheelDirtAndWater_caller --> AddWheelSpray
    AddWheelSpray_callee["AddWheelSpray"]
    AddWheelSpray -->|"call"| AddWheelSpray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWheelDirtAndWater` | `CVehicle` | `0x7ae4e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddWheelSpray` | `Fx_c` | `0x535294` | `0x32b3dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ae54c` | CVehicle::AddWheelDirtAndWater | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | Fx_c::AddWheelSpray | Fx_c | DATA | Yes | Yes |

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

