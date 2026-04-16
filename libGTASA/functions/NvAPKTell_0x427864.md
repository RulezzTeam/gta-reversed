# Function: `NvAPKTell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427864` |
| **Signature** | `long NvAPKTell(NvAPKFile * stream)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x427864` .. `0x427893` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:142
DWARF DIE: 2457d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427864
 * Signature: long NvAPKTell(NvAPKFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: NvAPKFile * | NvAPKFile
 */

/* nv_apk_file.cpp:142
   DWARF DIE: 2457d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

long NvAPKTell(NvAPKFile *stream)

{
  long lVar1;
  long lVar2;
  
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  lVar1 = AAsset_getLength();
  lVar2 = AAsset_getRemainingLength(stream);
  return lVar1 - lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427874` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8)` | Direct function call |
| 1 | `0x427880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e590, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x427888` | **INT_SUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 3 | `0x427890` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | ? | — | 25 | 32 | 7 |
| lVar1 | (register, 0x4000, 8) | ? | — | 21 | 32 | 11 |
| stream | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvAPKFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar2 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |
| stream | NvAPKFile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427864 | — |
| stmt_0 | StmtNode | call | 0x427874 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x427880 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31e590, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427888 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x427890 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427874 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)() | (register, 0x4000, 8) | (ram, 0x322eb0, 8) | inferred |
| 1 | 0x427880 | (register, 0x4000, 8) = (ram, 0x31e590, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31e590, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x427888 | (register, 0x4000, 8) = (register, 0x4000, 8) - (register, 0x4000, 8) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 3 | 0x427890 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427864\n0x427890"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427864 | 0x427890 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427864\n0x427893"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427864 | 0x427893 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | NvAPKFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvAPKTell["NvAPKTell"]
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKTell -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NvAPKTell -->|"call"| AAsset_getRemainingLength_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x427874` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x427880` | No | Yes | AAsset_getRemainingLength |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7d8` | — | — | INDIRECTION | No | Yes |
| `0x8a3160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NvAPKTell | — | WRITE | Yes | Yes |
