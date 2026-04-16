# Function: `psCameraBeginUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a80c` |
| **Signature** | `RwBool psCameraBeginUpdate(RwCamera * pCamera)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x80a80c` .. `0x80a84b` |

## Function Metadata

**Comment:**

osw.cpp:345
DWARF DIE: 135086e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a80c
 * Signature: RwBool psCameraBeginUpdate(RwCamera * pCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: RsEventHandler @ 0x3206a0 | (global)
 * TYPE: RwCamera * | RwCamera
 */

/* osw.cpp:345
   DWARF DIE: 135086e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool psCameraBeginUpdate(RwCamera *pCamera)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraBeginUpdate(Scene.camera);
  if (pRVar1 != (RwCamera *)0x0) {
    return 1;
  }
  RsEventHandler(rsACTIVATE,(void *)0x0);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f20, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1 | `0x80a820` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x80a824` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x80a824` | **CBRANCH** | `` | `(ram, 0x80a834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x80a830` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x80a830` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x80a830` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 7 | `0x80a83c` | **CALL** | `` | `(ram, 0x3206a0, 8), (const, 0x26, 4), (const, 0x0, 8)` | Direct function call |
| 8 | `0x80a83c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x80a848` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x80a848` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x80a848` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 13 | 14 | 1 |
| pCamera | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCamera | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a80c | — |
| block_1 | BlockNode | B1 | 0x80a834 | — |
| block_2 | BlockNode | B2 | 0x80a828 | — |
| stmt_0 | StmtNode | call | 0x80a820 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80a820 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a824 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x80a824 | 3 |
| expr_7 | ExprNode | None (ram, 0x80a834, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | return | 0x80a830 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80a830 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80a830 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_14 | StmtNode | call | 0x80a83c | 7 |
| expr_15 | ExprNode | None (ram, 0x3206a0, 8), (const, 0x26, 4), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x80a83c | 8 |
| expr_17 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | return | 0x80a848 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80a848 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80a848 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a820 | (register, 0x4000, 8) = (ram, 0x328f20, 8)((ram, 0xd9b378, 8)) | (register, 0x4000, 8) | (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | inferred |
| 1 | 0x80a820 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd, 4) | inferred |
| 2 | 0x80a824 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x80a824 | if ((unique, 0x31600, 1)) goto (ram, 0x80a834, 1) |  | (ram, 0x80a834, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x80a830 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x80a830 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x80a830 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 7 | 0x80a83c | (ram, 0x3206a0, 8)((const, 0x26, 4), (const, 0x0, 8)) |  | (ram, 0x3206a0, 8), (const, 0x26, 4), (const, 0x0, 8) | inferred |
| 8 | 0x80a83c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1d, 4) | inferred |
| 9 | 0x80a848 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x80a848 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x80a848 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x80a80c\n0x80a824"]
    BB1["Block 1\n0x80a834\n0x80a848"]
    BB2["Block 2\n0x80a828\n0x80a830"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a80c | 0x80a824 | 0 | 2 |
| 1 | 0x80a834 | 0x80a848 | 1 | 0 |
| 2 | 0x80a828 | 0x80a830 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x80a80c\n0x80a827"]
    BB1["Block 1\n0x80a828\n0x80a833"]
    BB2["Block 2\n0x80a834\n0x80a84b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a80c | 0x80a827 | 7 |
| 1 | 0x80a828 | 0x80a833 | 3 |
| 2 | 0x80a834 | 0x80a84b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCamera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328f20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3206a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psCameraBeginUpdate["psCameraBeginUpdate"]
    psCameraBeginUpdate_caller["psCameraBeginUpdate"]
    psCameraBeginUpdate_caller --> psCameraBeginUpdate
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    psCameraBeginUpdate -->|"call"| RwCameraBeginUpdate_callee
    RsEventHandler_callee["RsEventHandler"]
    psCameraBeginUpdate -->|"call"| RsEventHandler_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psCameraBeginUpdate` | `—` | `0x31a010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x80a820` | No | Yes | RwCameraBeginUpdate |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80a83c` | No | Yes | RsEventHandler |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0b8` | — | — | DATA | No | Yes |
| `0x31a01c` | psCameraBeginUpdate | — | COMPUTED_CALL | Yes | Yes |
| `0x887cf8` | — | — | INDIRECTION | No | Yes |
| `0x910a70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | psCameraBeginUpdate | — | WRITE | Yes | Yes |
