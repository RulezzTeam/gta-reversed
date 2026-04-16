# Function: `GetStreamedScriptFilename`

> **Qualified Name:** `CStreamedScripts::GetStreamedScriptFilename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ffafc` |
| **Signature** | `char * GetStreamedScriptFilename(CStreamedScripts * this, UInt16 StreamedScriptIndex)` |
| **Return Type** | `char *` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x4ffafc` .. `0x4ffb0f` |

## Function Metadata

**Comment:**

script11.cpp:730
DWARF DIE: 63d5f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetStreamedScriptFilename(CStreamedScripts * this, UInt16 StreamedScriptIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ffafc
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: char * GetStreamedScriptFilename(CStreamedScripts * this, UInt16 StreamedScriptIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CStreamedScripts * | CStreamedScripts
 */

/* script11.cpp:730
   DWARF DIE: 63d5f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetStreamedScriptFilename(CStreamedScripts * this, UInt16
   StreamedScriptIndex) */

char * __thiscall
CStreamedScripts::GetStreamedScriptFilename(CStreamedScripts *this,UInt16 StreamedScriptIndex)

{
  return (char *)this->ScriptStructures[StreamedScriptIndex].Filename;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ffafc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4ffb08` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2 | `0x4ffb08` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ffb08` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8), (register, 0x4008, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4ffb08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ffb0c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000028, 8)` | Return from current function |
| 6 | `0x4ffb0c` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StreamedScriptIndex | (register, 0x4008, 2) | ? | — | 16 | 16 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StreamedScriptIndex | typedef UInt16 word | 1 |
| this | CStreamedScripts * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ffafc | — |
| stmt_0 | StmtNode | assignment | 0x4ffafc | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ffb08 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ffb08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ffb08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x4ffb08 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | return | 0x4ffb0c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (unique, 0x10000028, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ffb0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ffafc | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x4ffb08 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 2 | 0x4ffb08 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ffb08 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8), (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 4 | 0x4ffb08 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 5 | 0x4ffb0c | return (unique, 0x10000028, 8) |  | (const, 0x0, 8), (unique, 0x10000028, 8) | inferred |
| 6 | 0x4ffb0c | (unique, 0x10000028, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffafc\n0x4ffb0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ffafc | 0x4ffb0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffafc\n0x4ffb0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ffafc | 0x4ffb0f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StreamedScriptIndex | typedef UInt16 word |
| parameter | this | CStreamedScripts * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000028 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872cd8` | — | — | INDIRECTION | No | Yes |
| `0x8b95d8` | — | — | DATA | No | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

