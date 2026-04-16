# Function: `RpAnimBlendFrameGetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a154` |
| **Signature** | `char * RpAnimBlendFrameGetName(RwFrame * pFrame)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x56a154` .. `0x56a157` |

## Function Metadata

**Comment:**

RpAnimBlend.cpp:32
DWARF DIE: 858251
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a154
 * Signature: char * RpAnimBlendFrameGetName(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x674218 | (global)
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 */

/* RpAnimBlend.cpp:32
   DWARF DIE: 858251
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * RpAnimBlendFrameGetName(RwFrame *pFrame)

{
  char *pcVar1;
  
  pcVar1 = GetFrameNodeName(pFrame);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x674218, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |
| pFrame | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320fd0 | — |
| stmt_0 | StmtNode | call | 0x320fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x674218, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320fdc | (register, 0x4000, 8) = (ram, 0x674218, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x674218, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320fdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320fd0\n0x56a154"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320fd0 | 0x56a154 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a154\n0x56a157"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a154 | 0x56a157 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x674218, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendFrameGetName["RpAnimBlendFrameGetName"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    RpAnimBlendFrameGetName -->|"call"| GetFrameNodeName_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x674218` | `0x320fdc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876068` | — | — | INDIRECTION | No | Yes |
| `0x8c5fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x320fd0` | GetFrameNodeName | RpAnimBlendFrameGetName | — | UNCONDITIONAL_JUMP | No | Yes |
