# Function: `CreateEntityFx`

> **Qualified Name:** `Fx_c::CreateEntityFx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327b30` |
| **Signature** | `void CreateEntityFx(Fx_c * this, CEntity * pEntity, char * bpName, RwV3d * offsetPos, RwMatrix * parentMat)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327b30` .. `0x327b3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327b30
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void CreateEntityFx(Fx_c * this, CEntity * pEntity, char * bpName, RwV3d * offsetPos, RwMatrix * parentMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateEntityFx @ 0x536b4c | Fx_c
 * TYPE: Fx_c * | Fx_c
 * TYPE: char * | char
 * TYPE: CEntity * | CEntity
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 */

void __thiscall
Fx_c::CreateEntityFx(Fx_c *this,CEntity *pEntity,char *bpName,RwV3d *offsetPos,RwMatrix *parentMat)

{
  CreateEntityFx(this,pEntity,bpName,offsetPos,parentMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327b3c` | **CALL** | `` | `(ram, 0x536b4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bpName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| parentMat | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| offsetPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| bpName | char * | 1 |
| pEntity | CEntity * | 1 |
| parentMat | RwMatrix * | 1 |
| offsetPos | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327b30 | — |
| stmt_0 | StmtNode | call | 0x327b3c | 0 |
| expr_1 | ExprNode | None (ram, 0x536b4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x327b3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327b3c | (ram, 0x536b4c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x536b4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327b3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b30\n0x327b3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327b30 | 0x327b3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b30\n0x327b3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327b30 | 0x327b3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | bpName | char * |
| parameter | pEntity | CEntity * |
| parameter | parentMat | RwMatrix * |
| parameter | offsetPos | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536b4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateEntityFx["CreateEntityFx"]
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> CreateEntityFx
    CreateEntityFx_callee["CreateEntityFx"]
    CreateEntityFx -->|"call"| CreateEntityFx_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateEffects` | `CEntity` | `0x5caaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateEntityFx` | `Fx_c` | `0x536b4c` | `0x327b3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cadd4` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | Fx_c::CreateEntityFx | Fx_c | DATA | Yes | Yes |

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

