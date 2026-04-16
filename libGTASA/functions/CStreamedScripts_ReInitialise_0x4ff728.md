# Function: `ReInitialise`

> **Qualified Name:** `CStreamedScripts::ReInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff728` |
| **Signature** | `void ReInitialise(CStreamedScripts * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4ff728` .. `0x4ff73f` |

## Function Metadata

**Comment:**

script11.cpp:437
DWARF DIE: 63bddd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReInitialise(CStreamedScripts * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff728
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: void ReInitialise(CStreamedScripts * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CStreamedScripts * | CStreamedScripts
 */

/* script11.cpp:437
   DWARF DIE: 63bddd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReInitialise(CStreamedScripts * this) */

void __thiscall CStreamedScripts::ReInitialise(CStreamedScripts *this)

{
  long lVar1;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar1 = 8;
  do {
    this->ScriptStructures[0].Filename[lVar1 + -0xc] = '\0';
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 0xcd8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff728` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ff72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x4ff72c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4ff72c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ff72c` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 5 | `0x4ff72c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ff72c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ff730` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 8 | `0x4ff734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xcd8, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4ff738` | **CBRANCH** | `` | `(ram, 0x4ff72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4ff73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 11 | 48 | 37 |
| lVar1 | (register, 0x4040, 8) | ? | — | 11 | 52 | 41 |
| lVar1 | (register, 0x4040, 8) | ? | — | 0 | 48 | 48 |
| this | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4ff72c | INT_ADD@0x4ff72c, INT_ADD@0x4ff730 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff728 | — |
| block_1 | BlockNode | B1 | 0x4ff72c | — |
| block_2 | BlockNode | B2 | 0x4ff73c | — |
| stmt_0 | StmtNode | assignment | 0x4ff728 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x4ff72c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff72c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff72c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff72c | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff72c | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000008, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff72c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (unique, 0x10000018, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff730 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff734 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xcd8, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4ff738 | 9 |
| expr_19 | ExprNode | None (ram, 0x4ff72c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | return | 0x4ff73c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff728 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 1 | 0x4ff72c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 2 | 0x4ff72c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x4ff72c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ff72c | (unique, 0x10000018, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000018, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 5 | 0x4ff72c | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000008, 8), (const, 0xc, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000008, 8), (const, 0xc, 8) | inferred |
| 6 | 0x4ff72c | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (unique, 0x10000018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (unique, 0x10000018, 8), (const, 0x1, 8) | inferred |
| 7 | 0x4ff730 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 8 | 0x4ff734 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xcd8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xcd8, 8) | inferred |
| 9 | 0x4ff738 | if ((register, 0x108, 1)) goto (ram, 0x4ff72c, 1) |  | (ram, 0x4ff72c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4ff73c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff728\n0x4ff728"]
    BB1["Block 1\n0x4ff72c\n0x4ff738"]
    BB2["Block 2\n0x4ff73c\n0x4ff73c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff728 | 0x4ff728 | 0 | 1 |
| 1 | 0x4ff72c | 0x4ff738 | 2 | 2 |
| 2 | 0x4ff73c | 0x4ff73c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff728\n0x4ff72b"]
    BB1["Block 1\n0x4ff72c\n0x4ff73b"]
    BB2["Block 2\n0x4ff73c\n0x4ff73f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff728 | 0x4ff72b | 1 |
| 1 | 0x4ff72c | 0x4ff73b | 4 |
| 2 | 0x4ff73c | 0x4ff73f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInitialise["ReInitialise"]
    ReInitialise_caller["ReInitialise"]
    ReInitialise_caller --> ReInitialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitialise` | `CStreamedScripts` | `0x3270a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944900` | — | — | DATA | No | Yes |
| `0x3270ac` | CStreamedScripts::ReInitialise | CStreamedScripts | COMPUTED_CALL | Yes | Yes |
| `0x872c90` | — | — | INDIRECTION | No | Yes |
| `0x8b94a0` | — | — | DATA | No | Yes |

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

