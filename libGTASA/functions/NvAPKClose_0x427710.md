# Function: `NvAPKClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427710` |
| **Signature** | `void NvAPKClose(NvAPKFile * file)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x427710` .. `0x427713` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:102
DWARF DIE: 2455bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427710
 * Signature: void NvAPKClose(NvAPKFile * file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_close @ 0xe3e138 | <EXTERNAL>
 * TYPE: NvAPKFile * | NvAPKFile
 */

/* nv_apk_file.cpp:102
   DWARF DIE: 2455bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvAPKClose(NvAPKFile *file)

{
  AAsset_close();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c79c` | **CALL** | `` | `(ram, 0xe3e138, 8)` | Direct function call |
| 1 | `0x31c79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | NvAPKFile * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c790 | — |
| stmt_0 | StmtNode | call | 0x31c79c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e138, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c79c | (ram, 0xe3e138, 8)() |  | (ram, 0xe3e138, 8) | inferred |
| 1 | 0x31c79c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c790\n0x427710"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c790 | 0x427710 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427710\n0x427713"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427710 | 0x427713 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | NvAPKFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e138, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvAPKClose["NvAPKClose"]
    AAsset_close_callee["AAsset_close"]
    NvAPKClose -->|"call"| AAsset_close_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_close` | `<EXTERNAL>` | `0xe3e138` | `0x31c79c` | No | Yes | AAsset_close |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7b0` | — | — | INDIRECTION | No | Yes |
| `0x8a30c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31c790` | <EXTERNAL>::AAsset_close | NvAPKClose | — | UNCONDITIONAL_JUMP | No | Yes |
