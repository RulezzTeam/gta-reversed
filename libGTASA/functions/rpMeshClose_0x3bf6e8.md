# Function: `_rpMeshClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf6e8` |
| **Signature** | `void * _rpMeshClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x3bf6e8` .. `0x3bf733` |

## Function Metadata

**Comment:**

bamesh.cpp:164
DWARF DIE: 1beb54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf6e8
 * Signature: void * _rpMeshClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bamesh.cpp:164
   DWARF DIE: 1beb54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rpMeshClose(void *instance,RwInt32 offset,RwInt32 size)

{
  meshModule.numInstances = meshModule.numInstances + -1;
                    /* Begin: inline void MeshFreeListsDestroy(void) */
  if ((meshModule.numInstances == 0) && (_ZL10MeshStatic_0 != (RwFreeList *)0x0)) {
    RwFreeListDestroy(_ZL10MeshStatic_0);
    _ZL10MeshStatic_0 = (RwFreeList *)0x0;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf704` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99b1ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x3bf70c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x3bf70c` | **CBRANCH** | `` | `(ram, 0x3bf724, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3bf718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b1b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3bf718` | **CBRANCH** | `` | `(ram, 0x3bf724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3bf71c` | **CALL** | `` | `(ram, 0x321f10, 8), (ram, 0x99b1b0, 8)` | Direct function call |
| 6 | `0x3bf71c` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bf71c` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(unique, 0x78c00, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bf720` | **COPY** | `(ram, 0x99b1b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x3bf724` | **MULTIEQUAL** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3bf724` | **MULTIEQUAL** | `(ram, 0x99b1ac, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4), (ram, 0x99b1ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3bf728` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x3bf730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x3bf730` | **COPY** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3bf730` | **COPY** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 48 | 48 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf6e8 | — |
| block_1 | BlockNode | B1 | 0x3bf710 | — |
| block_2 | BlockNode | B2 | 0x3bf71c | — |
| block_3 | BlockNode | B3 | 0x3bf724 | — |
| stmt_0 | StmtNode | assignment | 0x3bf704 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99b1ac, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bf70c | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3bf70c | 2 |
| expr_5 | ExprNode | None (ram, 0x3bf724, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bf718 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0x99b1b0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3bf718 | 4 |
| expr_9 | ExprNode | None (ram, 0x3bf724, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3bf71c | 5 |
| expr_11 | ExprNode | None (ram, 0x321f10, 8), (ram, 0x99b1b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf71c | 6 |
| expr_13 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf71c | 7 |
| expr_15 | ExprNode | (ram, 0x99b1ac, 4) (unique, 0x78c00, 4), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bf720 | 8 |
| expr_17 | ExprNode | (ram, 0x99b1b0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bf724 | 9 |
| expr_19 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bf724 | 10 |
| expr_21 | ExprNode | (ram, 0x99b1ac, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4), (ram, 0x99b1ac... | — | — |
| stmt_22 | StmtNode | assignment | 0x3bf728 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3bf730 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bf730 | 13 |
| expr_27 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bf730 | 14 |
| expr_29 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf704 | (unique, 0x78c00, 4) = (ram, 0x99b1ac, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99b1ac, 4), (const, 0xffffffff, 4) | exact |
| 1 | 0x3bf70c | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3bf70c | if ((unique, 0x31300, 1)) goto (ram, 0x3bf724, 1) |  | (ram, 0x3bf724, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x3bf718 | (unique, 0x31600, 1) = int_notequal((ram, 0x99b1b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99b1b0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3bf718 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf724, 1) |  | (ram, 0x3bf724, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3bf71c | (ram, 0x321f10, 8)((ram, 0x99b1b0, 8)) |  | (ram, 0x321f10, 8), (ram, 0x99b1b0, 8) | inferred |
| 6 | 0x3bf71c | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x26, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x26, 4) | inferred |
| 7 | 0x3bf71c | (ram, 0x99b1ac, 4) = indirect((unique, 0x78c00, 4), (const, 0x26, 4)) | (ram, 0x99b1ac, 4) | (unique, 0x78c00, 4), (const, 0x26, 4) | inferred |
| 8 | 0x3bf720 | (ram, 0x99b1b0, 8) = copy((const, 0x0, 8)) | (ram, 0x99b1b0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x3bf724 | (ram, 0x99b1b0, 8) = phi((ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8) | inferred |
| 10 | 0x3bf724 | (ram, 0x99b1ac, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4), (ram, 0x99b1ac, 4)) | (ram, 0x99b1ac, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4), (ram, 0x99b1ac, 4) | inferred |
| 11 | 0x3bf728 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x3bf730 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3bf730 | (ram, 0x99b1b0, 8) = copy((ram, 0x99b1b0, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8) | inferred |
| 14 | 0x3bf730 | (ram, 0x99b1ac, 4) = copy((ram, 0x99b1ac, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf6e8\n0x3bf70c"]
    BB1["Block 1\n0x3bf710\n0x3bf718"]
    BB2["Block 2\n0x3bf71c\n0x3bf720"]
    BB3["Block 3\n0x3bf724\n0x3bf730"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf6e8 | 0x3bf70c | 0 | 2 |
| 1 | 0x3bf710 | 0x3bf718 | 1 | 2 |
| 2 | 0x3bf71c | 0x3bf720 | 1 | 1 |
| 3 | 0x3bf724 | 0x3bf730 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf6e8\n0x3bf70f"]
    BB1["Block 1\n0x3bf710\n0x3bf71b"]
    BB2["Block 2\n0x3bf71c\n0x3bf723"]
    BB3["Block 3\n0x3bf724\n0x3bf733"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf6e8 | 0x3bf70f | 10 |
| 1 | 0x3bf710 | 0x3bf71b | 3 |
| 2 | 0x3bf71c | 0x3bf723 | 2 |
| 3 | 0x3bf724 | 0x3bf733 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshClose["_rpMeshClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rpMeshClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3bf71c` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c680` | — | — | DATA | No | Yes |
| `0x86b160` | — | — | INDIRECTION | No | Yes |
| `0x898fc0` | — | — | DATA | No | Yes |
| `0x3c6c7c` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMeshClose | — | WRITE | Yes | Yes |
