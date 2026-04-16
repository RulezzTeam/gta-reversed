# Function: `GetFirstObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e6f0` |
| **Signature** | `RwObject * GetFirstObject(RwFrame * pFrame)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e6f0` .. `0x32e6ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e6f0
 * Signature: RwObject * GetFirstObject(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstObject @ 0x7f5108 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwObject * | RwObject
 */

RwObject * GetFirstObject(RwFrame *pFrame)

{
  RwObject *pRVar1;
  
  pRVar1 = GetFirstObject(pFrame);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e6fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f5108, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e6f0 | — |
| stmt_0 | StmtNode | call | 0x32e6fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f5108, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e6fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e6fc | (register, 0x4000, 8) = (ram, 0x7f5108, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f5108, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e6fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e6f0\n0x32e6fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e6f0 | 0x32e6fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e6f0\n0x32e6ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e6f0 | 0x32e6ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5108, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFirstObject["GetFirstObject"]
    PreRender_caller["PreRender"]
    PreRender_caller --> GetFirstObject
    ResetGunFlashAlpha_caller["ResetGunFlashAlpha"]
    ResetGunFlashAlpha_caller --> GetFirstObject
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> GetFirstObject
    SetGunFlashAlpha_caller["SetGunFlashAlpha"]
    SetGunFlashAlpha_caller --> GetFirstObject
    Render_caller["Render"]
    Render_caller --> GetFirstObject
    SetClump_caller["SetClump"]
    SetClump_caller --> GetFirstObject
    CPlane_caller["CPlane"]
    CPlane_caller --> GetFirstObject
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> GetFirstObject
    Render_caller["Render"]
    Render_caller --> GetFirstObject
    GetFirstObject_callee["GetFirstObject"]
    GetFirstObject -->|"call"| GetFirstObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `ResetGunFlashAlpha` | `CPed` | `0x69be2c` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `SetGunFlashAlpha` | `CPed` | `0x69bd58` |
| `Render` | `CPed` | `0x69d3b8` |
| `SetClump` | `CWeaponModelInfo` | `0x560ba0` |
| `CPlane` | `CPlane` | `0x798f58` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `Render` | `CAutomobile` | `0x77c21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstObject` | `—` | `0x7f5108` | `0x32e6fc` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e474` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e664` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e690` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560be0` | CWeaponModelInfo::SetClump | CWeaponModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bda0` | CPed::SetGunFlashAlpha | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69be3c` | CPed::ResetGunFlashAlpha | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d540` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e704` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e710` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec08` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c284` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c290` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c29c` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c2a8` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c2b4` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c2c0` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c2cc` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c2d8` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c2e8` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c2f4` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c304` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c310` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c440` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c44c` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c4bc` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c4c8` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d334` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d340` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799060` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7990d8` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | GetFirstObject | — | DATA | Yes | Yes |
