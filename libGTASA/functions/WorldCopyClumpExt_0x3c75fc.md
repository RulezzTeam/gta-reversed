# Function: `WorldCopyClumpExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c75fc` |
| **Signature** | `void * WorldCopyClumpExt(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3c75fc` .. `0x3c7637` |

## Function Metadata

**Comment:**

baworobj.cpp:1001
DWARF DIE: 1d089c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c75fc
 * Signature: void * WorldCopyClumpExt(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldAddClump @ 0x3c7de4 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baworobj.cpp:1001
   DWARF DIE: 1d089c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldCopyClumpExt(void *dstObject,void *srcObject,RwInt32 offset,RwInt32 size)

{
                    /* Unresolved local var: RpWorldClumpExt * srcClumpExt@[???] */
  if (*(RpWorld **)((long)srcObject + (long)clumpExtOffset) != (RpWorld *)0x0) {
    RpWorldAddClump(*(RpWorld **)((long)srcObject + (long)clumpExtOffset),dstObject);
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c760c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b208, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7614` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3c7614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3c7614` | **CAST** | `(unique, 0x1000000a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x3c7614` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 5 | `0x3c7618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c7618` | **CBRANCH** | `` | `(ram, 0x3c7628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c7624` | **CALL** | `` | `(ram, 0x3c7de4, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x3c7624` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c7628` | **MULTIEQUAL** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (ram, 0x99b208, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c762c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x3c7634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x3c7634` | **COPY** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |
| size | (register, 0x4018, 4) | ? | — | — | — | — |
| dstObject | (register, 0x4000, 8) | ? | — | 31 | 38 | 7 |
| srcObject | (register, 0x4008, 8) | ? | — | 80 | 80 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| dstObject | void * | 1 |
| srcObject | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c75fc | — |
| block_1 | BlockNode | B1 | 0x3c761c | — |
| block_2 | BlockNode | B2 | 0x3c7628 | — |
| stmt_0 | StmtNode | assignment | 0x3c760c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b208, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7614 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c7614 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7614 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7614 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7618 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c7618 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c7628, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3c7624 | 7 |
| expr_15 | ExprNode | None (ram, 0x3c7de4, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7624 | 8 |
| expr_17 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7628 | 9 |
| expr_19 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (ram, 0x99b208, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c762c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3c7634 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7634 | 12 |
| expr_25 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c760c | (register, 0x4040, 8) = int_sext((ram, 0x99b208, 4)) | (register, 0x4040, 8) | (ram, 0x99b208, 4) | inferred |
| 1 | 0x3c7614 | (unique, 0x10000012, 8) = (unique, 0x1000000a, 8) + (register, 0x4040, 8) | (unique, 0x10000012, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3c7614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3c7614 | (unique, 0x1000000a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000000a, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x3c7614 | (unique, 0xe300, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8) | inferred |
| 5 | 0x3c7618 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c7618 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7628, 1) |  | (ram, 0x3c7628, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c7624 | (ram, 0x3c7de4, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x3c7de4, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3c7624 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x1f, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x3c7628 | (ram, 0x99b208, 4) = phi((ram, 0x99b208, 4), (ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (ram, 0x99b208, 4) | inferred |
| 10 | 0x3c762c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3c7634 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3c7634 | (ram, 0x99b208, 4) = copy((ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c75fc\n0x3c7618"]
    BB1["Block 1\n0x3c761c\n0x3c7624"]
    BB2["Block 2\n0x3c7628\n0x3c7634"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c75fc | 0x3c7618 | 0 | 2 |
| 1 | 0x3c761c | 0x3c7624 | 1 | 1 |
| 2 | 0x3c7628 | 0x3c7634 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c75fc\n0x3c761b"]
    BB1["Block 1\n0x3c761c\n0x3c7627"]
    BB2["Block 2\n0x3c7628\n0x3c7637"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c75fc | 0x3c761b | 8 |
| 1 | 0x3c761c | 0x3c7627 | 3 |
| 2 | 0x3c7628 | 0x3c7637 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | dstObject | void * |
| parameter | srcObject | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c7de4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldCopyClumpExt["WorldCopyClumpExt"]
    RpWorldAddClump_callee["RpWorldAddClump"]
    WorldCopyClumpExt -->|"call"| RpWorldAddClump_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldAddClump` | `—` | `0x3c7de4` | `0x3c7624` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b480` | — | — | INDIRECTION | No | Yes |
| `0x899c40` | — | — | DATA | No | Yes |
| `0x3c7028` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WorldCopyClumpExt | — | WRITE | Yes | Yes |
