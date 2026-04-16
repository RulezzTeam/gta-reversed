# Function: `Initialise`

> **Qualified Name:** `CAEFireAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f460` |
| **Signature** | `void Initialise(CAEFireAudioEntity * this, FxSystem_c * pParent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFireAudioEntity` |
| **Class** | `CAEFireAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f460` .. `0x31f46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f460
 * Qualified namespace: CAEFireAudioEntity
 * Class / struct (namespace): CAEFireAudioEntity
 * Signature: void Initialise(CAEFireAudioEntity * this, FxSystem_c * pParent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x570b70 | CAEFireAudioEntity
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CAEFireAudioEntity * | CAEFireAudioEntity
 */

void __thiscall CAEFireAudioEntity::Initialise(CAEFireAudioEntity *this,FxSystem_c *pParent)

{
  Initialise(this,pParent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f46c` | **CALL** | `` | `(ram, 0x570b70, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f46c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pParent | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParent | FxSystem_c * | 1 |
| this | CAEFireAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f460 | — |
| stmt_0 | StmtNode | call | 0x31f46c | 0 |
| expr_1 | ExprNode | None (ram, 0x570b70, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f46c | (ram, 0x570b70, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x570b70, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f46c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f460\n0x31f46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f460 | 0x31f46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f460\n0x31f46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f460 | 0x31f46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParent | FxSystem_c * |
| parameter | this | CAEFireAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x570b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Init_caller["Init"]
    Init_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `FxSystem_c` | `0x53f72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEFireAudioEntity` | `0x570b70` | `0x31f46c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53f870` | FxSystem_c::Init | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEFireAudioEntity::Initialise | CAEFireAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEFireAudioEntity`

```mermaid
classDiagram
    class CAEFireAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Terminate()
        Initialise()
        AddAudioEvent()
        Initialise()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5e0`
