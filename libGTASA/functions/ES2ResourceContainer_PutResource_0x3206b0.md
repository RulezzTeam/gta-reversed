# Function: `PutResource`

> **Qualified Name:** `ES2ResourceContainer::PutResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3206b0` |
| **Signature** | `void PutResource(ES2ResourceContainer * this, GLuint id, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `ES2ResourceContainer` |
| **Class** | `ES2ResourceContainer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3206b0` .. `0x3206bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3206b0
 * Qualified namespace: ES2ResourceContainer
 * Class / struct (namespace): ES2ResourceContainer
 * Signature: void PutResource(ES2ResourceContainer * this, GLuint id, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PutResource @ 0x36515c | ES2ResourceContainer
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: uint | uint
 * TYPE: ES2ResourceContainer * | ES2ResourceContainer
 */

void __thiscall ES2ResourceContainer::PutResource(ES2ResourceContainer *this,GLuint id,uint size)

{
  PutResource(this,id,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3206bc` | **CALL** | `` | `(ram, 0x36515c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3206bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef GLuint uint | 1 |
| size | uint | 1 |
| this | ES2ResourceContainer * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3206b0 | — |
| stmt_0 | StmtNode | call | 0x3206bc | 0 |
| expr_1 | ExprNode | None (ram, 0x36515c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3206bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3206bc | (ram, 0x36515c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x36515c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3206bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206b0\n0x3206bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3206b0 | 0x3206bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206b0\n0x3206bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3206b0 | 0x3206bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef GLuint uint |
| parameter | size | uint |
| parameter | this | ES2ResourceContainer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36515c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PutResource["PutResource"]
    _ES2Texture_caller["~ES2Texture"]
    _ES2Texture_caller --> PutResource
    PutResource_callee["PutResource"]
    PutResource -->|"call"| PutResource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x366b04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PutResource` | `ES2ResourceContainer` | `0x36515c` | `0x3206bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366c20` | ES2Texture::~ES2Texture | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | ES2ResourceContainer::PutResource | ES2ResourceContainer | DATA | Yes | Yes |

## Class Context: `ES2ResourceContainer`

```mermaid
classDiagram
    class ES2ResourceContainer {
        _func_int * * _vptr$ES2ResourceContainer
        OSArray<ES2Resource> availableResources
        int maxUnusedSize
        int curSize
        PutResource()
        GetResource()
        PutResource()
        Cleanup()
        ES2ResourceContainer()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922198`
