# Function: `~ES2IndexBuffer`

> **Qualified Name:** `ES2IndexBuffer::~ES2IndexBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3610bc` |
| **Signature** | `void ~ES2IndexBuffer(ES2IndexBuffer * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2IndexBuffer` |
| **Class** | `ES2IndexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3610bc` .. `0x3610bf` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:154
DWARF DIE: a42ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~ES2IndexBuffer(ES2IndexBuffer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3610bc
 * Qualified namespace: ES2IndexBuffer
 * Class / struct (namespace): ES2IndexBuffer
 * Signature: void ~ES2IndexBuffer(ES2IndexBuffer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: ES2IndexBuffer * | ES2IndexBuffer
 */

/* WARNING: Struct "ES2IndexBuffer": ignoring overlapping field "size" */
/* RQES2Buffer.cpp:154
   DWARF DIE: a42ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~ES2IndexBuffer(ES2IndexBuffer * this) */

void __thiscall ES2IndexBuffer::~ES2IndexBuffer(ES2IndexBuffer *this)

{
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ac` | **CALL** | `` | `(ram, 0xe3e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2IndexBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209a0 | — |
| stmt_0 | StmtNode | call | 0x3209ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ac | (ram, 0xe3e2f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x3610bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x3610bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3610bc\n0x3610bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3610bc | 0x3610bf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2IndexBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ES2IndexBuffer["~ES2IndexBuffer"]
    operator_delete_callee["operator.delete"]
    _ES2IndexBuffer -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0xe3e2f0` | `0x3209ac` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8682f8` | — | — | INDIRECTION | No | Yes |
| `0x88d640` | — | — | DATA | No | Yes |
| `0x922128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3209a0` | <EXTERNAL>::operator.delete | ES2IndexBuffer::~ES2IndexBuffer | ES2IndexBuffer | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `ES2IndexBuffer`

```mermaid
classDiagram
    class ES2IndexBuffer {
        RQIndexBuffer super_RQIndexBuffer
        uint size
        GLuint bufferId
        undefined ?
        undefined ?
        virtual ~ES2IndexBuffer()
        virtual 0x0()
        virtual ~RQIndexBuffer()
        virtual ~RQVertexState()
        virtual ~ES2VertexState()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922110`
