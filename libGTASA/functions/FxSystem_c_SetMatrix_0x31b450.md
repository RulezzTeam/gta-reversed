# Function: `SetMatrix`

> **Qualified Name:** `FxSystem_c::SetMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b450` |
| **Signature** | `void SetMatrix(FxSystem_c * this, RwMatrix * mat)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b450` .. `0x31b45f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b450
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetMatrix(FxSystem_c * this, RwMatrix * mat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMatrix @ 0x53f620 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwMatrix * | RwMatrix
 */

void __thiscall FxSystem_c::SetMatrix(FxSystem_c *this,RwMatrix *mat)

{
  SetMatrix(this,mat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b45c` | **CALL** | `` | `(ram, 0x53f620, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b45c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| mat | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b450 | — |
| stmt_0 | StmtNode | call | 0x31b45c | 0 |
| expr_1 | ExprNode | None (ram, 0x53f620, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b45c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b45c | (ram, 0x53f620, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x53f620, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b45c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b450\n0x31b45c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b450 | 0x31b45c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b450\n0x31b45f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b450 | 0x31b45f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | mat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f620, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMatrix["SetMatrix"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> SetMatrix
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> SetMatrix
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> SetMatrix
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> SetMatrix
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> SetMatrix
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> SetMatrix
    SetMatrix_callee["SetMatrix"]
    SetMatrix -->|"call"| SetMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x6bdc18` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `ProcessWeapons` | `CVehicle` | `0x7b1dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMatrix` | `FxSystem_c` | `0x53f620` | `0x31b45c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bde20` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c2c8` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c304` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758264` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d4d4` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b848` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b8b4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b91c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b980` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b20f0` | CVehicle::ProcessWeapons | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e14` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FxSystem_c::SetMatrix | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

