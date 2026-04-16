# Function: `AddDebris`

> **Qualified Name:** `Fx_c::AddDebris`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dac0` |
| **Signature** | `void AddDebris(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dac0` .. `0x31dacf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dac0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddDebris(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddDebris @ 0x534e30 | Fx_c
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: Fx_c * | Fx_c
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall Fx_c::AddDebris(Fx_c *this,CVector *pos,RwRGBA *col,float sizeScale,int32 num)

{
  AddDebris(this,pos,col,sizeScale,num);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dacc` | **CALL** | `` | `(ram, 0x534e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31dacc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| sizeScale | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| col | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| sizeScale | float | 1 |
| this | Fx_c * | 1 |
| col | RwRGBA * | 1 |
| num | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dac0 | — |
| stmt_0 | StmtNode | call | 0x31dacc | 0 |
| expr_1 | ExprNode | None (ram, 0x534e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31dacc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dacc | (ram, 0x534e30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 4)) |  | (ram, 0x534e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31dacc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dac0\n0x31dacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dac0 | 0x31dacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dac0\n0x31dacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dac0 | 0x31dacf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | sizeScale | float |
| parameter | this | Fx_c * |
| parameter | col | RwRGBA * |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534e30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddDebris["AddDebris"]
    dmgDrawCarCollidingParticles_caller["dmgDrawCarCollidingParticles"]
    dmgDrawCarCollidingParticles_caller --> AddDebris
    AddDebris_callee["AddDebris"]
    AddDebris -->|"call"| AddDebris_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `dmgDrawCarCollidingParticles` | `CAutomobile` | `0x770f14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddDebris` | `Fx_c` | `0x534e30` | `0x31dacc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77119c` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | Fx_c::AddDebris | Fx_c | DATA | Yes | Yes |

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

