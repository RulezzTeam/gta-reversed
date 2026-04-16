# Function: `DoSoundsSwitchThisFrame`

> **Qualified Name:** `CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e040` |
| **Signature** | `Bool8 DoSoundsSwitchThisFrame(CAETwinLoopSoundEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e040` .. `0x32e04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e040
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: Bool8 DoSoundsSwitchThisFrame(CAETwinLoopSoundEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoSoundsSwitchThisFrame @ 0x5873c4 | CAETwinLoopSoundEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

Bool8 __thiscall CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame(CAETwinLoopSoundEntity *this)

{
  Bool8 BVar1;
  
  BVar1 = DoSoundsSwitchThisFrame(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e04c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5873c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e04c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32e04c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e040 | — |
| stmt_0 | StmtNode | call | 0x32e04c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5873c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e04c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e04c | (register, 0x4000, 1) = (ram, 0x5873c4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5873c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e04c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32e04c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e040\n0x32e04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e040 | 0x32e04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e040\n0x32e04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e040 | 0x32e04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5873c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoSoundsSwitchThisFrame["DoSoundsSwitchThisFrame"]
    Service_caller["Service"]
    Service_caller --> DoSoundsSwitchThisFrame
    DoSoundsSwitchThisFrame_callee["DoSoundsSwitchThisFrame"]
    DoSoundsSwitchThisFrame -->|"call"| DoSoundsSwitchThisFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoSoundsSwitchThisFrame` | `CAETwinLoopSoundEntity` | `0x5873c4` | `0x32e04c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599920` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599aa0` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame | CAETwinLoopSoundEntity | DATA | Yes | Yes |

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
