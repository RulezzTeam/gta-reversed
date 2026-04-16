# Function: `Start`

> **Qualified Name:** `CAnimBlendAssociation::Start`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb10` |
| **Signature** | `void Start(CAnimBlendAssociation * this, float fStartTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb10` .. `0x31bb1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb10
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void Start(CAnimBlendAssociation * this, float fStartTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Start @ 0x5620c0 | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

void __thiscall CAnimBlendAssociation::Start(CAnimBlendAssociation *this,float fStartTime)

{
  Start(this,fStartTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb1c` | **CALL** | `` | `(ram, 0x5620c0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31bb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStartTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fStartTime | float | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bb10 | — |
| stmt_0 | StmtNode | call | 0x31bb1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5620c0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bb1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb1c | (ram, 0x5620c0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x5620c0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31bb1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb10\n0x31bb1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb10 | 0x31bb1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb10\n0x31bb1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb10 | 0x31bb1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fStartTime | float |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5620c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Start["Start"]
    RpAnimBlendClumpAddAssociation_caller["RpAnimBlendClumpAddAssociation"]
    RpAnimBlendClumpAddAssociation_caller --> Start
    AddAnimationAndSync_caller["AddAnimationAndSync"]
    AddAnimationAndSync_caller --> Start
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> Start
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> Start
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> Start
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> Start
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> Start
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> Start
    Start_callee["Start"]
    Start -->|"call"| Start_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpAddAssociation` | `—` | `0x56a9a0` |
| `AddAnimationAndSync` | `CAnimManager` | `0x566ce0` |
| `StartAnim` | `CTaskSimpleUseGun` | `0x6deb50` |
| `BlendAnimation` | `CAnimManager` | `0x566f3c` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `AddAnimation` | `CAnimManager` | `0x566b64` |
| `AddAnimation` | `CAnimManager` | `0x566c14` |
| `BlendAnimation` | `CAnimManager` | `0x566d8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Start` | `CAnimBlendAssociation` | `0x5620c0` | `0x31bb1c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566be4` | CAnimManager::AddAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566cac` | CAnimManager::AddAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566d58` | CAnimManager::AddAnimationAndSync | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566e9c` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566ef4` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5670d0` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567134` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a9ec` | RpAnimBlendClumpAddAssociation | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dee9c` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757b3c` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAnimBlendAssociation::Start | CAnimBlendAssociation | DATA | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
