# Function: `getIplDef`

> **Qualified Name:** `CColAccel::getIplDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329190` |
| **Signature** | `IplDef getIplDef(IplDef * __return_storage_ptr__, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329190` .. `0x32919f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329190
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: IplDef getIplDef(IplDef * __return_storage_ptr__, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: getIplDef @ 0x65194c | CColAccel
 * TYPE: IplDef * | IplDef
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CColAccel::getIplDef(IplDef *__return_storage_ptr__,int32 index)

{
  getIplDef(__return_storage_ptr__,index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32919c` | **CALL** | `` | `(ram, 0x65194c, 8), (register, 0x4040, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32919c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __return_storage_ptr__ | IplDef * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329190 | — |
| stmt_0 | StmtNode | call | 0x32919c | 0 |
| expr_1 | ExprNode | None (ram, 0x65194c, 8), (register, 0x4040, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32919c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32919c | (ram, 0x65194c, 8)((register, 0x4040, 8), (register, 0x4000, 4)) |  | (ram, 0x65194c, 8), (register, 0x4040, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32919c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329190\n0x32919c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329190 | 0x32919c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329190\n0x32919f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329190 | 0x32919f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __return_storage_ptr__ | IplDef * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65194c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    getIplDef["getIplDef"]
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> getIplDef
    LoadAllRemainingIpls_caller["LoadAllRemainingIpls"]
    LoadAllRemainingIpls_caller --> getIplDef
    getIplDef_callee["getIplDef"]
    getIplDef -->|"call"| getIplDef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `LoadAllRemainingIpls` | `CIplStore` | `0x43d0dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `getIplDef` | `CColAccel` | `0x65194c` | `0x32919c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43c58c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d16c` | CIplStore::LoadAllRemainingIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CColAccel::getIplDef | CColAccel | DATA | Yes | Yes |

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

