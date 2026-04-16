# Function: `IsRadioTuneSoundActive`

> **Qualified Name:** `CAEFrontendAudioEntity::IsRadioTuneSoundActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fdf0` |
| **Signature** | `Bool8 IsRadioTuneSoundActive(CAEFrontendAudioEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fdf0` .. `0x32fdff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fdf0
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: Bool8 IsRadioTuneSoundActive(CAEFrontendAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRadioTuneSoundActive @ 0x5725f8 | CAEFrontendAudioEntity
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 __thiscall CAEFrontendAudioEntity::IsRadioTuneSoundActive(CAEFrontendAudioEntity *this)

{
  Bool8 BVar1;
  
  BVar1 = IsRadioTuneSoundActive(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fdfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5725f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fdfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32fdfc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFrontendAudioEntity * | 1 |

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
| block_0 | BlockNode | B0 | 0x32fdf0 | — |
| stmt_0 | StmtNode | call | 0x32fdfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5725f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fdfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fdfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fdfc | (register, 0x4000, 1) = (ram, 0x5725f8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5725f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fdfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32fdfc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fdf0\n0x32fdfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fdf0 | 0x32fdfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fdf0\n0x32fdff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fdf0 | 0x32fdff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFrontendAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5725f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRadioTuneSoundActive["IsRadioTuneSoundActive"]
    IsRadioRetuneInProgress_caller["IsRadioRetuneInProgress"]
    IsRadioRetuneInProgress_caller --> IsRadioTuneSoundActive
    IsRadioTuneSoundActive_callee["IsRadioTuneSoundActive"]
    IsRadioTuneSoundActive -->|"call"| IsRadioTuneSoundActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRadioRetuneInProgress` | `CAudioEngine` | `0x59b500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRadioTuneSoundActive` | `CAEFrontendAudioEntity` | `0x5725f8` | `0x32fdfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b504` | CAudioEngine::IsRadioRetuneInProgress | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAEFrontendAudioEntity::IsRadioTuneSoundActive | CAEFrontendAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEFrontendAudioEntity`

```mermaid
classDiagram
    class CAEFrontendAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsLoadingTuneActive()
        Reset()
        AddAudioEvent()
        IsRadioTuneSoundActive()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5f8`
