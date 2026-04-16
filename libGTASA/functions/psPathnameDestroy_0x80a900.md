# Function: `psPathnameDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a900` |
| **Signature** | `void psPathnameDestroy(RwChar * buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x80a900` .. `0x80a91b` |

## Function Metadata

**Comment:**

osw.cpp:466
DWARF DIE: 1350989
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a900
 * Signature: void psPathnameDestroy(RwChar * buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwChar * | RwChar
 */

/* osw.cpp:466
   DWARF DIE: 1350989
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void psPathnameDestroy(RwChar *buffer)

{
  if (buffer != (RwChar *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0080a914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((long)RwEngineInstance + 0x250))();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x80a900` | **CBRANCH** | `` | `(ram, 0x80a918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x80a910` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000a, 8), (const, 0x250, 8)` | Integer addition |
| 3 | `0x80a910` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x80a910` | **CAST** | `(unique, 0x1000000a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x80a910` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x80a914` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x80a914` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8 | `0x80a914` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x80a914` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 10 | `0x80a918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x80a918` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a900 | — |
| block_1 | BlockNode | B1 | 0x80a918 | — |
| block_2 | BlockNode | B2 | 0x80a904 | — |
| stmt_0 | StmtNode | assignment | 0x80a900 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x80a900 | 1 |
| expr_3 | ExprNode | None (ram, 0x80a918, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a910 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000a, 8), (const, 0x250, 8) | — | — |
| stmt_6 | StmtNode | load | 0x80a910 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x80a910 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x80a910 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x80a914 | 6 |
| expr_13 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | return | 0x80a914 | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x80a914 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80a914 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | return | 0x80a918 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x80a918 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a900 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x80a900 | if ((unique, 0x31600, 1)) goto (ram, 0x80a918, 1) |  | (ram, 0x80a918, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x80a910 | (unique, 0x10000012, 8) = (unique, 0x1000000a, 8) + (const, 0x250, 8) | (unique, 0x10000012, 8) | (unique, 0x1000000a, 8), (const, 0x250, 8) | exact |
| 3 | 0x80a910 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x80a910 | (unique, 0x1000000a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000000a, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x80a910 | (unique, 0xc200, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x80a914 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 7 | 0x80a914 | return  |  | (const, 0x1, 4) | inferred |
| 8 | 0x80a914 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa, 4) | inferred |
| 9 | 0x80a914 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x80a918 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x80a918 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x80a900\n0x80a900"]
    BB1["Block 1\n0x80a918\n0x80a918"]
    BB2["Block 2\n0x80a904\n0x80a914"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a900 | 0x80a900 | 0 | 2 |
| 1 | 0x80a918 | 0x80a918 | 1 | 0 |
| 2 | 0x80a904 | 0x80a914 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x80a900\n0x80a903"]
    BB1["Block 1\n0x80a904\n0x80a917"]
    BB2["Block 2\n0x80a918\n0x80a91b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a900 | 0x80a903 | 1 |
| 1 | 0x80a904 | 0x80a917 | 5 |
| 2 | 0x80a918 | 0x80a91b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    psPathnameDestroy["psPathnameDestroy"]
    psPathnameDestroy_caller["psPathnameDestroy"]
    psPathnameDestroy_caller --> psPathnameDestroy
    None_callee[""]
    psPathnameDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psPathnameDestroy` | `—` | `0x32bba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x80a914` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e80` | — | — | DATA | No | Yes |
| `0x32bbac` | psPathnameDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x887d28` | — | — | INDIRECTION | No | Yes |
| `0x910b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x80a918` | psPathnameDestroy | psPathnameDestroy | — | CONDITIONAL_JUMP | No | Yes |
