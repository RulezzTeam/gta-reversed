# Function: `_rwCameraValClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e42c` |
| **Signature** | `void _rwCameraValClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x36e42c` .. `0x36e457` |

## Function Metadata

**Comment:**

bacamval.cpp:2885
DWARF DIE: d66fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e42c
 * Signature: void _rwCameraValClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bacamval.cpp:2885
   DWARF DIE: d66fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwCameraValClose(void)

{
  if (LogoRaster != (RwRaster *)0x0) {
    RwRasterDestroy(LogoRaster);
    LogoRaster = (RwRaster *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a350, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x36e440` | **CBRANCH** | `` | `(ram, 0x36e44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x36e444` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0x99a350, 8)` | Direct function call |
| 3 | `0x36e444` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x36e448` | **COPY** | `(ram, 0x99a350, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x36e44c` | **MULTIEQUAL** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (ram, 0x99a350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x36e454` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x36e454` | **COPY** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e42c | — |
| block_1 | BlockNode | B1 | 0x36e444 | — |
| block_2 | BlockNode | B2 | 0x36e44c | — |
| stmt_0 | StmtNode | assignment | 0x36e440 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a350, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x36e440 | 1 |
| expr_3 | ExprNode | None (ram, 0x36e44c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x36e444 | 2 |
| expr_5 | ExprNode | None (ram, 0x31a780, 8), (ram, 0x99a350, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36e444 | 3 |
| expr_7 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36e448 | 4 |
| expr_9 | ExprNode | (ram, 0x99a350, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36e44c | 5 |
| expr_11 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (ram, 0x99a350, 8) | — | — |
| stmt_12 | StmtNode | return | 0x36e454 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36e454 | 7 |
| expr_15 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e440 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a350, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a350, 8), (const, 0x0, 8) | inferred |
| 1 | 0x36e440 | if ((unique, 0x31600, 1)) goto (ram, 0x36e44c, 1) |  | (ram, 0x36e44c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x36e444 | (ram, 0x31a780, 8)((ram, 0x99a350, 8)) |  | (ram, 0x31a780, 8), (ram, 0x99a350, 8) | inferred |
| 3 | 0x36e444 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x16, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x16, 4) | inferred |
| 4 | 0x36e448 | (ram, 0x99a350, 8) = copy((const, 0x0, 8)) | (ram, 0x99a350, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x36e44c | (ram, 0x99a350, 8) = phi((ram, 0x99a350, 8), (ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (ram, 0x99a350, 8) | inferred |
| 6 | 0x36e454 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x36e454 | (ram, 0x99a350, 8) = copy((ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36e42c\n0x36e440"]
    BB1["Block 1\n0x36e444\n0x36e448"]
    BB2["Block 2\n0x36e44c\n0x36e454"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e42c | 0x36e440 | 0 | 2 |
| 1 | 0x36e444 | 0x36e448 | 1 | 1 |
| 2 | 0x36e44c | 0x36e454 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36e42c\n0x36e443"]
    BB1["Block 1\n0x36e444\n0x36e44b"]
    BB2["Block 2\n0x36e44c\n0x36e457"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e42c | 0x36e443 | 6 |
| 1 | 0x36e444 | 0x36e44b | 2 |
| 2 | 0x36e44c | 0x36e457 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a780, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwCameraValClose["_rwCameraValClose"]
    RwRasterDestroy_callee["RwRasterDestroy"]
    _rwCameraValClose -->|"call"| RwRasterDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x36e444` | No | Yes | RwRasterDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8688e0` | — | — | INDIRECTION | No | Yes |
| `0x88ede0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwCameraValClose | — | WRITE | Yes | Yes |
