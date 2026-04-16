# Function: `CameraEndUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e138` |
| **Signature** | `RwCamera * CameraEndUpdate(RwCamera * camera)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x36e138` .. `0x36e18b` |

## Function Metadata

**Comment:**

bacamera.cpp:746
DWARF DIE: d4389
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e138
 * Signature: RwCamera * CameraEndUpdate(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: RwCamera * | RwCamera
 */

/* bacamera.cpp:746
   DWARF DIE: d4389
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * CameraEndUpdate(RwCamera *camera)

{
  int iVar1;
  
                    /* Unresolved local var: RwStandardFunc CameraEndUpdateFunc@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0xd0))(0,camera,0);
  if (iVar1 == 0) {
    camera = (RwCamera *)0x0;
  }
  else {
    *(undefined8 *)RwEngineInstance = 0;
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e160` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0xd0, 8)` | Integer addition |
| 1 | `0x36e160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36e160` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36e160` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x36e164` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 5 | `0x36e164` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36e168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x36e168` | **CBRANCH** | `` | `(ram, 0x36e178, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x36e170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x36e170` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36e170` | **CAST** | `(unique, 0x10000019, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x36e174` | **BRANCH** | `` | `(ram, 0x36e17c, 1)` | Unconditional jump to target address |
| 12 | `0x36e178` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x36e17c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x36e17c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x36e180` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 16 | `0x36e188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x36e188` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 33 | 74 | 41 |
| camera | (register, 0x4098, 8) | ? | — | 48 | 74 | 26 |
| camera | (register, 0x4098, 8) | ? | — | 58 | 74 | 16 |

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
| camera | (register, 0x4098, 8) | 0x36e17c | COPY@0x36e180 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e138 | — |
| block_1 | BlockNode | B1 | 0x36e178 | — |
| block_2 | BlockNode | B2 | 0x36e16c | — |
| block_3 | BlockNode | B3 | 0x36e17c | — |
| stmt_0 | StmtNode | assignment | 0x36e160 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0xd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36e160 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36e160 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36e160 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x36e164 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x0, 8), (register, 0x40... | — | — |
| stmt_10 | StmtNode | assignment | 0x36e164 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36e168 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x36e168 | 7 |
| expr_15 | ExprNode | None (ram, 0x36e178, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | store | 0x36e170 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36e170 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36e170 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x36e174 | 11 |
| expr_23 | ExprNode | None (ram, 0x36e17c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x36e178 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36e17c | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e17c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36e180 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | return | 0x36e188 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e188 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e160 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0xd0, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0xd0, 8) | exact |
| 1 | 0x36e160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36e160 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36e160 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x36e164 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (con... | inferred |
| 5 | 0x36e164 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 6 | 0x36e168 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x36e168 | if ((unique, 0x31500, 1)) goto (ram, 0x36e178, 1) |  | (ram, 0x36e178, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x36e170 | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 9 | 0x36e170 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 10 | 0x36e170 | (unique, 0x10000019, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000019, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x36e174 | branch((ram, 0x36e17c, 1)) |  | (ram, 0x36e17c, 1) | inferred |
| 12 | 0x36e178 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x36e17c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x36e17c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 15 | 0x36e180 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 16 | 0x36e188 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x36e188 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36e138\n0x36e168"]
    BB1["Block 1\n0x36e178\n0x36e178"]
    BB2["Block 2\n0x36e16c\n0x36e174"]
    BB3["Block 3\n0x36e17c\n0x36e188"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e138 | 0x36e168 | 0 | 2 |
| 1 | 0x36e178 | 0x36e178 | 1 | 1 |
| 2 | 0x36e16c | 0x36e174 | 1 | 1 |
| 3 | 0x36e17c | 0x36e188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36e138\n0x36e16b"]
    BB1["Block 1\n0x36e16c\n0x36e177"]
    BB2["Block 2\n0x36e178\n0x36e17b"]
    BB3["Block 3\n0x36e17c\n0x36e18b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e138 | 0x36e16b | 13 |
| 1 | 0x36e16c | 0x36e177 | 3 |
| 2 | 0x36e178 | 0x36e17b | 1 |
| 3 | 0x36e17c | 0x36e18b | 4 |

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
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraEndUpdate["CameraEndUpdate"]
    None_callee[""]
    CameraEndUpdate --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e164` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8688c8` | — | — | INDIRECTION | No | Yes |
| `0x88ed80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CameraEndUpdate | — | WRITE | Yes | Yes |
