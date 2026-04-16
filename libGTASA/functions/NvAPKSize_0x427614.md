# Function: `NvAPKSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427614` |
| **Signature** | `size_t NvAPKSize(NvAPKFile * stream)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x427614` .. `0x427617` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:132
DWARF DIE: 2454bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427614
 * Signature: size_t NvAPKSize(NvAPKFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_getLength @ 0xe3e370 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: NvAPKFile * | NvAPKFile
 */

/* nv_apk_file.cpp:132
   DWARF DIE: 2454bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

size_t NvAPKSize(NvAPKFile *stream)

{
  size_t sVar1;
  
  sVar1 = AAsset_getLength();
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322ebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e370, 8)` | Direct function call |
| 1 | `0x322ebc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |
| stream | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvAPKFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |
| stream | NvAPKFile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322eb0 | — |
| stmt_0 | StmtNode | call | 0x322ebc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e370, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322ebc | (register, 0x4000, 8) = (ram, 0xe3e370, 8)() | (register, 0x4000, 8) | (ram, 0xe3e370, 8) | inferred |
| 1 | 0x322ebc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322eb0\n0x427614"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322eb0 | 0x427614 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427614\n0x427617"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427614 | 0x427617 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | NvAPKFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e370, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvAPKSize["NvAPKSize"]
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKSize -->|"call"| AAsset_getLength_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_getLength` | `<EXTERNAL>` | `0xe3e370` | `0x322ebc` | No | Yes | AAsset_getLength |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d798` | — | — | INDIRECTION | No | Yes |
| `0x8a3058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x322eb0` | <EXTERNAL>::AAsset_getLength | NvAPKSize | — | UNCONDITIONAL_JUMP | No | Yes |
