# Function: `setIplDef`

> **Qualified Name:** `CColAccel::setIplDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ceb0` |
| **Signature** | `void setIplDef(int32 index, IplDef * rect)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ceb0` .. `0x32cebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ceb0
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void setIplDef(int32 index, IplDef * rect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: setIplDef @ 0x651910 | CColAccel
 * TYPE: IplDef * | IplDef
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CColAccel::setIplDef(int32 index,IplDef *rect)

{
  setIplDef(index,rect);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cebc` | **CALL** | `` | `(ram, 0x651910, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rect | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rect | IplDef * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ceb0 | — |
| stmt_0 | StmtNode | call | 0x32cebc | 0 |
| expr_1 | ExprNode | None (ram, 0x651910, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cebc | (ram, 0x651910, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x651910, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32cebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ceb0\n0x32cebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ceb0 | 0x32cebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ceb0\n0x32cebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ceb0 | 0x32cebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rect | IplDef * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x651910, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    setIplDef["setIplDef"]
    LoadIpl_caller["LoadIpl"]
    LoadIpl_caller --> setIplDef
    setIplDef_callee["setIplDef"]
    setIplDef -->|"call"| setIplDef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `setIplDef` | `CColAccel` | `0x651910` | `0x32cebc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b6ec` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CColAccel::setIplDef | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

