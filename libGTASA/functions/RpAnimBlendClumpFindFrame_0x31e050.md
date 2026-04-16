# Function: `RpAnimBlendClumpFindFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e050` |
| **Signature** | `AnimBlendFrameData * RpAnimBlendClumpFindFrame(RpClump * pClump, char * pName)` |
| **Return Type** | `AnimBlendFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e050` .. `0x31e05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e050
 * Signature: AnimBlendFrameData * RpAnimBlendClumpFindFrame(RpClump * pClump, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpFindFrame @ 0x56a4a4 | (global)
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: RpClump * | RpClump
 * TYPE: char * | char
 */

AnimBlendFrameData * RpAnimBlendClumpFindFrame(RpClump *pClump,char *pName)

{
  AnimBlendFrameData *pAVar1;
  
  pAVar1 = RpAnimBlendClumpFindFrame(pClump,pName);
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e05c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56a4a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pName | char * | 1 |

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
| block_0 | BlockNode | B0 | 0x31e050 | — |
| stmt_0 | StmtNode | call | 0x31e05c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56a4a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e05c | (register, 0x4000, 8) = (ram, 0x56a4a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x56a4a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e05c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e050\n0x31e05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e050 | 0x31e05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e050\n0x31e05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e050 | 0x31e05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56a4a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpFindFrame["RpAnimBlendClumpFindFrame"]
    AttachObjectToFrame_caller["AttachObjectToFrame"]
    AttachObjectToFrame_caller --> RpAnimBlendClumpFindFrame
    RpAnimBlendClumpFindFrame_callee["RpAnimBlendClumpFindFrame"]
    RpAnimBlendClumpFindFrame -->|"call"| RpAnimBlendClumpFindFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachObjectToFrame` | `CCutsceneMgr` | `0x650268` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpFindFrame` | `—` | `0x56a4a4` | `0x31e05c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x650284` | CCutsceneMgr::AttachObjectToFrame | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RpAnimBlendClumpFindFrame | — | DATA | Yes | Yes |
