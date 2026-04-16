# Function: `RpAnimBlendClumpFindBone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c170` |
| **Signature** | `AnimBlendFrameData * RpAnimBlendClumpFindBone(RpClump * pClump, uint32 boneTag)` |
| **Return Type** | `AnimBlendFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c170` .. `0x32c17f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c170
 * Signature: AnimBlendFrameData * RpAnimBlendClumpFindBone(RpClump * pClump, uint32 boneTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpFindBone @ 0x56a694 | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: RpClump * | RpClump
 */

AnimBlendFrameData * RpAnimBlendClumpFindBone(RpClump *pClump,uint32 boneTag)

{
  AnimBlendFrameData *pAVar1;
  
  pAVar1 = RpAnimBlendClumpFindBone(pClump,boneTag);
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c17c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56a694, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32c17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boneTag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef uint32 dword | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar1 | AnimBlendFrameData * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c170 | — |
| stmt_0 | StmtNode | call | 0x32c17c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56a694, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c17c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c17c | (register, 0x4000, 8) = (ram, 0x56a694, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x56a694, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32c17c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c170\n0x32c17c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c170 | 0x32c17c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c170\n0x32c17f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c170 | 0x32c17f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef uint32 dword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56a694, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpFindBone["RpAnimBlendClumpFindBone"]
    Init_caller["Init"]
    Init_caller --> RpAnimBlendClumpFindBone
    Init_caller["Init"]
    Init_caller --> RpAnimBlendClumpFindBone
    RpAnimBlendClumpFindBone_callee["RpAnimBlendClumpFindBone"]
    RpAnimBlendClumpFindBone -->|"call"| RpAnimBlendClumpFindBone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CAnimBlendStaticAssociation` | `0x56177c` |
| `Init` | `CAnimBlendAssociation` | `0x5619e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpFindBone` | `—` | `0x56a694` | `0x32c17c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561840` | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561aec` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RpAnimBlendClumpFindBone | — | DATA | Yes | Yes |
