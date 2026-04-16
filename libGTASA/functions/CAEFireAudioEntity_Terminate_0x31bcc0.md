# Function: `Terminate`

> **Qualified Name:** `CAEFireAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bcc0` |
| **Signature** | `void Terminate(CAEFireAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFireAudioEntity` |
| **Class** | `CAEFireAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bcc0` .. `0x31bccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bcc0
 * Qualified namespace: CAEFireAudioEntity
 * Class / struct (namespace): CAEFireAudioEntity
 * Signature: void Terminate(CAEFireAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x570b7c | CAEFireAudioEntity
 * TYPE: CAEFireAudioEntity * | CAEFireAudioEntity
 */

void __thiscall CAEFireAudioEntity::Terminate(CAEFireAudioEntity *this)

{
  Terminate(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bccc` | **CALL** | `` | `(ram, 0x570b7c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEFireAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bcc0 | — |
| stmt_0 | StmtNode | call | 0x31bccc | 0 |
| expr_1 | ExprNode | None (ram, 0x570b7c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bccc | (ram, 0x570b7c, 8)((register, 0x4000, 8)) |  | (ram, 0x570b7c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bcc0\n0x31bccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bcc0 | 0x31bccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bcc0\n0x31bccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bcc0 | 0x31bccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFireAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x570b7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    Exit_caller["Exit"]
    Exit_caller --> Terminate
    Terminate_callee["Terminate"]
    Terminate -->|"call"| Terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `FxSystem_c` | `0x53f894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEFireAudioEntity` | `0x570b7c` | `0x31bccc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53f900` | FxSystem_c::Exit | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEFireAudioEntity::Terminate | CAEFireAudioEntity | DATA | Yes | Yes |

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
