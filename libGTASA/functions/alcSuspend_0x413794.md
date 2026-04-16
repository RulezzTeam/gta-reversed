# Function: `alcSuspend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x413794` |
| **Signature** | `void alcSuspend(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x413794` .. `0x4137ab` |

## Function Metadata

**Comment:**

android.c:40
DWARF DIE: 223f8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x413794
 * Signature: void alcSuspend(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0xe3de58, 8) | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android.c:40
   DWARF DIE: 223f8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void alcSuspend(void)

{
  if (apportableOpenALFuncs.alc_android_suspend != (_func_void_varargs *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004137a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*apportableOpenALFuncs.alc_android_suspend)();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4137a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4137a0` | **CBRANCH** | `` | `(ram, 0x4137a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4137a4` | **CALLIND** | `` | `(ram, 0xe3de58, 8)` | Indirect (virtual/computed) function call |
| 3 | `0x4137a4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4 | `0x4137a4` | **INDIRECT** | `(ram, 0xe3de58, 8)` | `(ram, 0xe3de58, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4137a4` | **COPY** | `(ram, 0xe3de58, 8)` | `(ram, 0xe3de58, 8)` | Direct copy/assignment of a value |
| 6 | `0x4137a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4137a8` | **COPY** | `(ram, 0xe3de58, 8)` | `(ram, 0xe3de58, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x413794 | — |
| block_1 | BlockNode | B1 | 0x4137a8 | — |
| block_2 | BlockNode | B2 | 0x4137a4 | — |
| stmt_0 | StmtNode | assignment | 0x4137a0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de58, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4137a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4137a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4137a4 | 2 |
| expr_5 | ExprNode | None (ram, 0xe3de58, 8) | — | — |
| stmt_6 | StmtNode | return | 0x4137a4 | 3 |
| expr_7 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4137a4 | 4 |
| expr_9 | ExprNode | (ram, 0xe3de58, 8) (ram, 0xe3de58, 8), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4137a4 | 5 |
| expr_11 | ExprNode | (ram, 0xe3de58, 8) (ram, 0xe3de58, 8) | — | — |
| stmt_12 | StmtNode | return | 0x4137a8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4137a8 | 7 |
| expr_15 | ExprNode | (ram, 0xe3de58, 8) (ram, 0xe3de58, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4137a0 | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de58, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de58, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4137a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4137a8, 1) |  | (ram, 0x4137a8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4137a4 | (ram, 0xe3de58, 8)() |  | (ram, 0xe3de58, 8) | inferred |
| 3 | 0x4137a4 | return  |  | (const, 0x1, 4) | inferred |
| 4 | 0x4137a4 | (ram, 0xe3de58, 8) = indirect((ram, 0xe3de58, 8), (const, 0x8, 4)) | (ram, 0xe3de58, 8) | (ram, 0xe3de58, 8), (const, 0x8, 4) | inferred |
| 5 | 0x4137a4 | (ram, 0xe3de58, 8) = copy((ram, 0xe3de58, 8)) | (ram, 0xe3de58, 8) | (ram, 0xe3de58, 8) | inferred |
| 6 | 0x4137a8 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4137a8 | (ram, 0xe3de58, 8) = copy((ram, 0xe3de58, 8)) | (ram, 0xe3de58, 8) | (ram, 0xe3de58, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x413794\n0x4137a0"]
    BB1["Block 1\n0x4137a8\n0x4137a8"]
    BB2["Block 2\n0x4137a4\n0x4137a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x413794 | 0x4137a0 | 0 | 2 |
| 1 | 0x4137a8 | 0x4137a8 | 1 | 0 |
| 2 | 0x4137a4 | 0x4137a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x413794\n0x4137a3"]
    BB1["Block 1\n0x4137a4\n0x4137a7"]
    BB2["Block 2\n0x4137a8\n0x4137ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x413794 | 0x4137a3 | 4 |
| 1 | 0x4137a4 | 0x4137a7 | 1 |
| 2 | 0x4137a8 | 0x4137ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3de58, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alcSuspend["alcSuspend"]
    None_callee[""]
    alcSuspend --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xe3de58, 8)` | `—` | `(ram, 0xe3de58, 8)` | `0x4137a4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c9c0` | — | — | INDIRECTION | No | Yes |
| `0x89f738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | alcSuspend | — | DATA | Yes | Yes |
