# Function: `~CAETwinLoopSoundEntity`

> **Qualified Name:** `CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e210` |
| **Signature** | `void ~CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e210` .. `0x31e21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e210
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void ~CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAETwinLoopSoundEntity @ 0x587184 | CAETwinLoopSoundEntity
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

void __thiscall CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity(CAETwinLoopSoundEntity *this)

{
  ~CAETwinLoopSoundEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e21c` | **CALL** | `` | `(ram, 0x587184, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e210 | — |
| stmt_0 | StmtNode | call | 0x31e21c | 0 |
| expr_1 | ExprNode | None (ram, 0x587184, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e21c | (ram, 0x587184, 8)((register, 0x4000, 8)) |  | (ram, 0x587184, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e21c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e210\n0x31e21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e210 | 0x31e21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e210\n0x31e21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e210 | 0x31e21f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587184, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAETwinLoopSoundEntity["~CAETwinLoopSoundEntity"]
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> _CAETwinLoopSoundEntity
    _CAudioEngine_caller["~CAudioEngine"]
    _CAudioEngine_caller --> _CAETwinLoopSoundEntity
    _CPed_caller["~CPed"]
    _CPed_caller --> _CAETwinLoopSoundEntity
    _CAETwinLoopSoundEntity_callee["~CAETwinLoopSoundEntity"]
    _CAETwinLoopSoundEntity -->|"call"| _CAETwinLoopSoundEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `~CAudioEngine` | `CAudioEngine` | `0x59bb2c` |
| `~CPed` | `CPed` | `0x69541c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAETwinLoopSoundEntity` | `CAETwinLoopSoundEntity` | `0x587184` | `0x31e21c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59bbbc` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bbc4` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6955b4` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5628` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity | CAETwinLoopSoundEntity | DATA | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
