# Function: `CreateMatFromVec`

> **Qualified Name:** `Fx_c::CreateMatFromVec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d9a0` |
| **Signature** | `void CreateMatFromVec(Fx_c * this, RwMatrix * resMat, CVector * pos, CVector * dir)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d9a0` .. `0x32d9af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d9a0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void CreateMatFromVec(Fx_c * this, RwMatrix * resMat, CVector * pos, CVector * dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateMatFromVec @ 0x536774 | Fx_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CVector * | CVector
 * TYPE: Fx_c * | Fx_c
 */

void __thiscall Fx_c::CreateMatFromVec(Fx_c *this,RwMatrix *resMat,CVector *pos,CVector *dir)

{
  CreateMatFromVec(this,resMat,pos,dir);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d9ac` | **CALL** | `` | `(ram, 0x536774, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d9ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| resMat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| resMat | RwMatrix * | 1 |
| dir | CVector * | 1 |
| pos | CVector * | 1 |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d9a0 | — |
| stmt_0 | StmtNode | call | 0x32d9ac | 0 |
| expr_1 | ExprNode | None (ram, 0x536774, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d9ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d9ac | (ram, 0x536774, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x536774, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d9ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d9a0\n0x32d9ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d9a0 | 0x32d9ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d9a0\n0x32d9af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d9a0 | 0x32d9af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | resMat | RwMatrix * |
| parameter | dir | CVector * |
| parameter | pos | CVector * |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536774, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateMatFromVec["CreateMatFromVec"]
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> CreateMatFromVec
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> CreateMatFromVec
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> CreateMatFromVec
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CreateMatFromVec
    CreateMatFromVec_callee["CreateMatFromVec"]
    CreateMatFromVec -->|"call"| CreateMatFromVec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateMatFromVec` | `Fx_c` | `0x536774` | `0x32d9ac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d32c` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f8e8` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e04` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527b9c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527d04` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527e6c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | Fx_c::CreateMatFromVec | Fx_c | DATA | Yes | Yes |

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

