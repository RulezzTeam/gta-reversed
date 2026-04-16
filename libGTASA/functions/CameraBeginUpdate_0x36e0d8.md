# Function: `CameraBeginUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e0d8` |
| **Signature** | `RwCamera * CameraBeginUpdate(RwCamera * camera)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x36e0d8` .. `0x36e137` |

## Function Metadata

**Comment:**

bacamera.cpp:786
DWARF DIE: d434a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e0d8
 * Signature: RwCamera * CameraBeginUpdate(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameSyncDirty @ 0x31ffa0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPipeInitForCamera @ 0x321c70 | (global)
 * TYPE: int | int
 * TYPE: RwCamera * | RwCamera
 */

/* bacamera.cpp:786
   DWARF DIE: d434a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * CameraBeginUpdate(RwCamera *camera)

{
  int iVar1;
  
                    /* Unresolved local var: RwStandardFunc CameraBeginUpdateFunc@[???] */
  *(RwCamera **)RwEngineInstance = camera;
  _rwFrameSyncDirty();
  iVar1 = (**(code **)((long)RwEngineInstance + 0x88))(0,camera,0);
  if (iVar1 == 0) {
    camera = (RwCamera *)0x0;
  }
  else {
    _rwPipeInitForCamera(camera);
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1 | `0x36e0f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36e0f4` | **CAST** | `(unique, 0x1000001b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36e0f8` | **CALL** | `` | `(ram, 0x31ffa0, 8)` | Direct function call |
| 4 | `0x36e0f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x36e10c` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x88, 8)` | Integer addition |
| 6 | `0x36e10c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x36e10c` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x36e10c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 9 | `0x36e110` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 10 | `0x36e110` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36e114` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x36e114` | **CBRANCH** | `` | `(ram, 0x36e124, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x36e11c` | **CALL** | `` | `(ram, 0x321c70, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x36e11c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36e120` | **BRANCH** | `` | `(ram, 0x36e128, 1)` | Unconditional jump to target address |
| 16 | `0x36e124` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x36e128` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x36e128` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x36e12c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 20 | `0x36e134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x36e134` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 26 | 110 | 84 |
| camera | (register, 0x4098, 8) | ? | — | 52 | 110 | 58 |
| camera | (register, 0x4098, 8) | ? | — | 62 | 110 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| camera | (register, 0x4098, 8) | 0x36e128 | COPY@0x36e12c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e0d8 | — |
| block_1 | BlockNode | B1 | 0x36e124 | — |
| block_2 | BlockNode | B2 | 0x36e118 | — |
| block_3 | BlockNode | B3 | 0x36e128 | — |
| stmt_0 | StmtNode | store | 0x36e0f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001b, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36e0f4 | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36e0f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | call | 0x36e0f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x31ffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36e0f8 | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36e10c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x88, 8) | — | — |
| stmt_12 | StmtNode | load | 0x36e10c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36e10c | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36e10c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_18 | StmtNode | call | 0x36e110 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x0, 8), (register, 0x40... | — | — |
| stmt_20 | StmtNode | assignment | 0x36e110 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36e114 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x36e114 | 12 |
| expr_25 | ExprNode | None (ram, 0x36e124, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x36e11c | 13 |
| expr_27 | ExprNode | None (ram, 0x321c70, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e11c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x36e120 | 15 |
| expr_31 | ExprNode | None (ram, 0x36e128, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x36e124 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e128 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36e128 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36e12c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | return | 0x36e134 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36e134 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e0f4 | *((unique, 0x1000001b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001b, 8), (register, 0x4000, 8) | exact |
| 1 | 0x36e0f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x36e0f4 | (unique, 0x1000001b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001b, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36e0f8 | (ram, 0x31ffa0, 8)() |  | (ram, 0x31ffa0, 8) | inferred |
| 4 | 0x36e0f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x36e10c | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x88, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x88, 8) | exact |
| 6 | 0x36e10c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x36e10c | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x36e10c | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 9 | 0x36e110 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (con... | inferred |
| 10 | 0x36e110 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 11 | 0x36e114 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x36e114 | if ((unique, 0x31500, 1)) goto (ram, 0x36e124, 1) |  | (ram, 0x36e124, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x36e11c | (ram, 0x321c70, 8)((register, 0x4000, 8)) |  | (ram, 0x321c70, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x36e11c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 15 | 0x36e120 | branch((ram, 0x36e128, 1)) |  | (ram, 0x36e128, 1) | inferred |
| 16 | 0x36e124 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x36e128 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x36e128 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x36e12c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x36e134 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x36e134 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36e0d8\n0x36e114"]
    BB1["Block 1\n0x36e124\n0x36e124"]
    BB2["Block 2\n0x36e118\n0x36e120"]
    BB3["Block 3\n0x36e128\n0x36e134"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e0d8 | 0x36e114 | 0 | 2 |
| 1 | 0x36e124 | 0x36e124 | 1 | 1 |
| 2 | 0x36e118 | 0x36e120 | 1 | 1 |
| 3 | 0x36e128 | 0x36e134 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36e0d8\n0x36e117"]
    BB1["Block 1\n0x36e118\n0x36e123"]
    BB2["Block 2\n0x36e124\n0x36e127"]
    BB3["Block 3\n0x36e128\n0x36e137"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e0d8 | 0x36e117 | 16 |
| 1 | 0x36e118 | 0x36e123 | 3 |
| 2 | 0x36e124 | 0x36e127 | 1 |
| 3 | 0x36e128 | 0x36e137 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001b, 8) |
| call_arg | callee: (ram, 0x31ffa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321c70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraBeginUpdate["CameraBeginUpdate"]
    _rwFrameSyncDirty_callee["_rwFrameSyncDirty"]
    CameraBeginUpdate -->|"call"| _rwFrameSyncDirty_callee
    None_callee[""]
    CameraBeginUpdate --->|"indirect"| None_callee
    _rwPipeInitForCamera_callee["_rwPipeInitForCamera"]
    CameraBeginUpdate -->|"call"| _rwPipeInitForCamera_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameSyncDirty` | `—` | `0x31ffa0` | `0x36e0f8` | No | Yes | _rwFrameSyncDirty |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e110` | Yes | No |  |
| `_rwPipeInitForCamera` | `—` | `0x321c70` | `0x36e11c` | No | Yes | _rwPipeInitForCamera |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8688c0` | — | — | INDIRECTION | No | Yes |
| `0x88ed60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CameraBeginUpdate | — | WRITE | Yes | Yes |
