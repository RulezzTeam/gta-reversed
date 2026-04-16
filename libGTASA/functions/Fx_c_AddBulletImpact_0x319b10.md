# Function: `AddBulletImpact`

> **Qualified Name:** `Fx_c::AddBulletImpact`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319b10` |
| **Signature** | `void AddBulletImpact(Fx_c * this, CVector * pos, CVector * dir, int32 surfaceId, int32 num, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319b10` .. `0x319b1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319b10
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddBulletImpact(Fx_c * this, CVector * pos, CVector * dir, int32 surfaceId, int32 num, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddBulletImpact @ 0x5349f8 | Fx_c
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Fx_c * | Fx_c
 * TYPE: float | float
 */

void __thiscall
Fx_c::AddBulletImpact
          (Fx_c *this,CVector *pos,CVector *dir,int32 surfaceId,int32 num,float lightMult)

{
  AddBulletImpact(this,pos,dir,surfaceId,num,lightMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319b1c` | **CALL** | `` | `(ram, 0x5349f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| surfaceId | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| lightMult | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| surfaceId | typedef int32 sdword | 1 |
| this | Fx_c * | 1 |
| dir | CVector * | 1 |
| lightMult | float | 1 |
| num | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319b10 | — |
| stmt_0 | StmtNode | call | 0x319b1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5349f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319b1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319b1c | (ram, 0x5349f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x5000, 4)) |  | (ram, 0x5349f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319b1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b10\n0x319b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319b10 | 0x319b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b10\n0x319b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319b10 | 0x319b1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | surfaceId | typedef int32 sdword |
| parameter | this | Fx_c * |
| parameter | dir | CVector * |
| parameter | lightMult | float |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5349f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBulletImpact["AddBulletImpact"]
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> AddBulletImpact
    Update_caller["Update"]
    Update_caller --> AddBulletImpact
    AddBulletImpact_callee["AddBulletImpact"]
    AddBulletImpact -->|"call"| AddBulletImpact_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `Update` | `CBulletInfo` | `0x7fc638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddBulletImpact` | `Fx_c` | `0x5349f8` | `0x319b1c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fc990` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcb20` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80619c` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806230` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80651c` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | Fx_c::AddBulletImpact | Fx_c | DATA | Yes | Yes |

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

