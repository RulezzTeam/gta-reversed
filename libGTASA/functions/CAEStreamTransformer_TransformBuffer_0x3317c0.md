# Function: `TransformBuffer`

> **Qualified Name:** `CAEStreamTransformer::TransformBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3317c0` |
| **Signature** | `void TransformBuffer(CAEStreamTransformer * this, void * buffer, ulong bufferSize, ulong virtualOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamTransformer` |
| **Class** | `CAEStreamTransformer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3317c0` .. `0x3317cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3317c0
 * Qualified namespace: CAEStreamTransformer
 * Class / struct (namespace): CAEStreamTransformer
 * Signature: void TransformBuffer(CAEStreamTransformer * this, void * buffer, ulong bufferSize, ulong virtualOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformBuffer @ 0x587108 | CAEStreamTransformer
 * TYPE: void * | void
 * TYPE: CAEStreamTransformer * | CAEStreamTransformer
 * TYPE: ulong | ulong
 */

void __thiscall
CAEStreamTransformer::TransformBuffer
          (CAEStreamTransformer *this,void *buffer,ulong bufferSize,ulong virtualOffset)

{
  TransformBuffer(this,buffer,bufferSize,virtualOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3317cc` | **CALL** | `` | `(ram, 0x587108, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3317cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| virtualOffset | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bufferSize | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | void * | 1 |
| this | CAEStreamTransformer * | 1 |
| virtualOffset | ulong | 1 |
| bufferSize | ulong | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3317c0 | — |
| stmt_0 | StmtNode | call | 0x3317cc | 0 |
| expr_1 | ExprNode | None (ram, 0x587108, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3317cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3317cc | (ram, 0x587108, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x587108, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3317cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3317c0\n0x3317cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3317c0 | 0x3317cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3317c0\n0x3317cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3317c0 | 0x3317cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | void * |
| parameter | this | CAEStreamTransformer * |
| parameter | virtualOffset | ulong |
| parameter | bufferSize | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587108, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformBuffer["TransformBuffer"]
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> TransformBuffer
    TransformBuffer_callee["TransformBuffer"]
    TransformBuffer -->|"call"| TransformBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillBuffer` | `CAEDataStream` | `0x57014c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformBuffer` | `CAEStreamTransformer` | `0x587108` | `0x3317cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5701a0` | CAEDataStream::FillBuffer | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEStreamTransformer::TransformBuffer | CAEStreamTransformer | DATA | Yes | Yes |

## Class Context: `CAEStreamTransformer`

```mermaid
classDiagram
    class CAEStreamTransformer {
        uchar[16] key
        Initialise()
        TransformBuffer()
        Initialise()
        TransformBuffer()
    }
    note "No inheritance relations found"
```

