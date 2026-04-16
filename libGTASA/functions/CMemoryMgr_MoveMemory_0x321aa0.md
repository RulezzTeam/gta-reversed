# Function: `MoveMemory`

> **Qualified Name:** `CMemoryMgr::MoveMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321aa0` |
| **Signature** | `void * MoveMemory(void * pMem)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321aa0` .. `0x321aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321aa0
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * MoveMemory(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MoveMemory @ 0x7f7c90 | CMemoryMgr
 * TYPE: void * | void
 */

void * CMemoryMgr::MoveMemory(void *pMem)

{
  void *pvVar1;
  
  pvVar1 = MoveMemory(pMem);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321aac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f7c90, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321aac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMem | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321aa0 | — |
| stmt_0 | StmtNode | call | 0x321aac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f7c90, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321aac | (register, 0x4000, 8) = (ram, 0x7f7c90, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f7c90, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321aac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321aa0\n0x321aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321aa0 | 0x321aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321aa0\n0x321aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321aa0 | 0x321aaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveMemory["MoveMemory"]
    TidyUpModelInfo2_caller["TidyUpModelInfo2"]
    TidyUpModelInfo2_caller --> MoveMemory
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> MoveMemory
    MoveMem_caller["MoveMem"]
    MoveMem_caller --> MoveMemory
    MoveGeometryMemory_caller["MoveGeometryMemory"]
    MoveGeometryMemory_caller --> MoveMemory
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> MoveMemory
    MoveColModelMemory_caller["MoveColModelMemory"]
    MoveColModelMemory_caller --> MoveMemory
    MoveMemory_callee["MoveMemory"]
    MoveMemory -->|"call"| MoveMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TidyUpModelInfo2` | `—` | `0x5d6a08` |
| `MoveMemory` | `CAnimBlendHierarchy` | `0x562c28` |
| `MoveMem` | `—` | `0x5d673c` |
| `MoveGeometryMemory` | `—` | `0x5d6990` |
| `MoveMemory` | `CAnimBlendSequence` | `0x564428` |
| `MoveColModelMemory` | `—` | `0x5d6790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MoveMemory` | `CMemoryMgr` | `0x7f7c90` | `0x321aac` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562ca8` | CAnimBlendHierarchy::MoveMemory | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564448` | CAnimBlendSequence::MoveMemory | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6a5c` | TidyUpModelInfo2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6764` | MoveMem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d67d0` | MoveColModelMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6800` | MoveColModelMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6830` | MoveColModelMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6860` | MoveColModelMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6890` | MoveColModelMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d68b8` | MoveColModelMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d695c` | MoveColModelMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d69a0` | MoveGeometryMemory | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMemoryMgr::MoveMemory | CMemoryMgr | DATA | Yes | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

