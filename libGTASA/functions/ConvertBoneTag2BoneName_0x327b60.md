# Function: `ConvertBoneTag2BoneName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327b60` |
| **Signature** | `char * ConvertBoneTag2BoneName(int32 boneTag)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327b60` .. `0x327b6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327b60
 * Signature: char * ConvertBoneTag2BoneName(int32 boneTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertBoneTag2BoneName @ 0x56992c | (global)
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

char * ConvertBoneTag2BoneName(int32 boneTag)

{
  char *pcVar1;
  
  pcVar1 = ConvertBoneTag2BoneName(boneTag);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327b6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56992c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x327b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| boneTag | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327b60 | — |
| stmt_0 | StmtNode | call | 0x327b6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56992c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327b6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327b6c | (register, 0x4000, 8) = (ram, 0x56992c, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x56992c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x327b6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b60\n0x327b6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327b60 | 0x327b6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b60\n0x327b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327b60 | 0x327b6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56992c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertBoneTag2BoneName["ConvertBoneTag2BoneName"]
    FrameFindByHashKeyCBskin_caller["FrameFindByHashKeyCBskin"]
    FrameFindByHashKeyCBskin_caller --> ConvertBoneTag2BoneName
    FrameFindByNameCBskin_caller["FrameFindByNameCBskin"]
    FrameFindByNameCBskin_caller --> ConvertBoneTag2BoneName
    ConvertBoneTag2BoneName_callee["ConvertBoneTag2BoneName"]
    ConvertBoneTag2BoneName -->|"call"| ConvertBoneTag2BoneName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrameFindByHashKeyCBskin` | `—` | `0x56a618` |
| `FrameFindByNameCBskin` | `—` | `0x56a518` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertBoneTag2BoneName` | `—` | `0x56992c` | `0x327b6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a530` | FrameFindByNameCBskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a630` | FrameFindByHashKeyCBskin | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | ConvertBoneTag2BoneName | — | DATA | Yes | Yes |
