# Function: `RpAnimBlendClumpFindFrameFromHashKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321b70` |
| **Signature** | `AnimBlendFrameData * RpAnimBlendClumpFindFrameFromHashKey(RpClump * pClump, uint32 key)` |
| **Return Type** | `AnimBlendFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321b70` .. `0x321b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321b70
 * Signature: AnimBlendFrameData * RpAnimBlendClumpFindFrameFromHashKey(RpClump * pClump, uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpFindFrameFromHashKey @ 0x56a5a0 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 */

AnimBlendFrameData * RpAnimBlendClumpFindFrameFromHashKey(RpClump *pClump,uint32 key)

{
  AnimBlendFrameData *pAVar1;
  
  pAVar1 = RpAnimBlendClumpFindFrameFromHashKey(pClump,key);
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56a5a0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x321b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| key | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| key | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pAVar1 | AnimBlendFrameData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321b70 | — |
| stmt_0 | StmtNode | call | 0x321b7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56a5a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321b7c | (register, 0x4000, 8) = (ram, 0x56a5a0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x56a5a0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x321b7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b70\n0x321b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321b70 | 0x321b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b70\n0x321b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321b70 | 0x321b7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56a5a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpFindFrameFromHashKey["RpAnimBlendClumpFindFrameFromHashKey"]
    Init_caller["Init"]
    Init_caller --> RpAnimBlendClumpFindFrameFromHashKey
    Init_caller["Init"]
    Init_caller --> RpAnimBlendClumpFindFrameFromHashKey
    RpAnimBlendClumpFindFrameFromHashKey_callee["RpAnimBlendClumpFindFrameFromHashKey"]
    RpAnimBlendClumpFindFrameFromHashKey -->|"call"| RpAnimBlendClumpFindFrameFromHashKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CAnimBlendStaticAssociation` | `0x56177c` |
| `Init` | `CAnimBlendAssociation` | `0x5619e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpFindFrameFromHashKey` | `—` | `0x56a5a0` | `0x321b7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56182c` | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561ad8` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RpAnimBlendClumpFindFrameFromHashKey | — | DATA | Yes | Yes |
