# Function: `IsVecIn3dAngledArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509f74` |
| **Signature** | `bool IsVecIn3dAngledArea(CVector * vecPos, float TargetX1, float TargetY1, float TargetZ1, float TargetX2, float TargetY2, float TargetZ2, float DistanceFrom1To4)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x509f74` .. `0x509fa7` |

## Function Metadata

**Comment:**

script12.cpp:6184
DWARF DIE: 6671de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x509f74
 * Signature: bool IsVecIn3dAngledArea(CVector * vecPos, float TargetX1, float TargetY1, float TargetZ1, float TargetX2, float TargetY2, float TargetZ2, float DistanceFrom1To4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsVecIn2dAngledArea @ 0x509dd8 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* script12.cpp:6184
   DWARF DIE: 6671de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsVecIn3dAngledArea(CVector *vecPos,float TargetX1,float TargetY1,float TargetZ1,float TargetX2
                        ,float TargetY2,float TargetZ2,float DistanceFrom1To4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (vecPos->super_RwV3d).z;
  fVar3 = (float)NEON_fminnm(TargetZ1,TargetZ2);
  if (fVar3 <= fVar2) {
    if (TargetZ1 <= TargetZ2) {
      TargetZ1 = TargetZ2;
    }
    if (fVar2 <= TargetZ1) {
      bVar1 = IsVecIn2dAngledArea(vecPos,TargetX1,TargetY1,TargetX2,TargetY2,DistanceFrom1To4);
      return bVar1;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x509f74` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x509f74` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x509f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x509f78` | **CALLOTHER** | `(unique, 0x1000003f, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x509f78` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| 5 | `0x509f7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 6 | `0x509f80` | **CBRANCH** | `` | `(ram, 0x509fa0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x509f84` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 8 | `0x509f84` | **CBRANCH** | `` | `(ram, 0x509f88, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x509f84` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 10 | `0x509f88` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x1000003b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x509f8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 12 | `0x509f8c` | **CBRANCH** | `` | `(ram, 0x509fa0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x509f9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x509dd8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 14 | `0x509f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x509f9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 16 | `0x509fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x509fa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TargetY2 | (register, 0x5080, 4) | ? | — | 58 | 58 | 0 |
| TargetX2 | (register, 0x5060, 4) | ? | — | 58 | 58 | 0 |
| DistanceFrom1To4 | (register, 0x50c0, 4) | ? | — | 58 | 58 | 0 |
| TargetZ2 | (register, 0x50a0, 4) | ? | — | 6 | 187 | 181 |
| fVar3 | (register, 0x5200, 4) | ? | — | 158 | 188 | 30 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 97 | 39 |
| fVar2 | (register, 0x50e0, 4) | ? | — | 1 | 158 | 157 |
| TargetX1 | (register, 0x5000, 4) | ? | — | 58 | 58 | 0 |
| vecPos | (register, 0x4000, 8) | ? | — | 58 | 184 | 126 |
| TargetZ1 | (unique, 0x1000003b, 4) | ? | — | 164 | 187 | 23 |
| TargetZ1 | (register, 0x5040, 4) | ? | — | 47 | 164 | 117 |
| TargetZ1 | (register, 0x5040, 4) | ? | — | 6 | 164 | 158 |
| TargetY1 | (register, 0x5020, 4) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetY2 | float | 1 |
| TargetX2 | float | 1 |
| DistanceFrom1To4 | float | 1 |
| TargetZ2 | float | 1 |
| TargetX1 | float | 1 |
| vecPos | CVector * | 1 |
| TargetZ1 | float | 3 |
| TargetY1 | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| TargetZ1 | (register, 0x5040, 4) | 0x509f88 | FLOAT_LESSEQUAL@0x509f8c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 24

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x509f74 | — |
| block_1 | BlockNode | B1 | 0x509f84 | — |
| block_2 | BlockNode | B2 | 0x509f84 | — |
| block_3 | BlockNode | B3 | 0x509f88 | — |
| block_4 | BlockNode | B4 | 0x509f90 | — |
| block_5 | BlockNode | B5 | 0x509fa0 | — |
| stmt_0 | StmtNode | load | 0x509f74 | 0 |
| expr_1 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x509f74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x509f74 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x509f78 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x509f78 | 4 |
| expr_9 | ExprNode | (register, 0x5200, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x509f7c | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x509f80 | 6 |
| expr_13 | ExprNode | None (ram, 0x509fa0, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x509f84 | 7 |
| expr_15 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x509f84 | 8 |
| expr_17 | ExprNode | None (ram, 0x509f88, 1), (unique, 0x177b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x509f84 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 4) (register, 0x50a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x509f88 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x509f8c | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x509f8c | 12 |
| expr_25 | ExprNode | None (ram, 0x509fa0, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | call | 0x509f9c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x509dd8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | return | 0x509f9c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x509f9c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | return | 0x509fa4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x509fa4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x509f74 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x509f74 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x509f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 3 | 0x509f78 | (unique, 0x1000003f, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x1000003f, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 4 | 0x509f78 | (register, 0x5200, 4) = cast((unique, 0x1000003f, 4)) | (register, 0x5200, 4) | (unique, 0x1000003f, 4) | inferred |
| 5 | 0x509f7c | (register, 0x100, 1) = float_lessequal((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 6 | 0x509f80 | if ((register, 0x100, 1)) goto (ram, 0x509fa0, 1) |  | (ram, 0x509fa0, 1), (register, 0x100, 1) | inferred |
| 7 | 0x509f84 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 8 | 0x509f84 | if ((unique, 0x177b00, 1)) goto (ram, 0x509f88, 1) |  | (ram, 0x509f88, 1), (unique, 0x177b00, 1) | inferred |
| 9 | 0x509f84 | (unique, 0x1000003b, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000003b, 4) | (register, 0x50a0, 4) | inferred |
| 10 | 0x509f88 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (unique, 0x1000003b, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x1000003b, 4) | inferred |
| 11 | 0x509f8c | (unique, 0x2800, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x509f8c | if ((unique, 0x2800, 1)) goto (ram, 0x509fa0, 1) |  | (ram, 0x509fa0, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x509f9c | (register, 0x4000, 1) = (ram, 0x509dd8, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x4000, 1) | (ram, 0x509dd8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 14 | 0x509f9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x509f9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x509fa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x509fa4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x509f74\n0x509f80"]
    BB1["Block 1\n0x509f84\n0x509f84"]
    BB2["Block 2\n0x509f84\n0x509f84"]
    BB3["Block 3\n0x509f88\n0x509f8c"]
    BB4["Block 4\n0x509f90\n0x509f9c"]
    BB5["Block 5\n0x509fa0\n0x509fa4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509f74 | 0x509f80 | 0 | 2 |
| 1 | 0x509f84 | 0x509f84 | 1 | 2 |
| 2 | 0x509f84 | 0x509f84 | 1 | 1 |
| 3 | 0x509f88 | 0x509f8c | 2 | 2 |
| 4 | 0x509f90 | 0x509f9c | 1 | 0 |
| 5 | 0x509fa0 | 0x509fa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x509f74\n0x509f83"]
    BB1["Block 1\n0x509f84\n0x509f8f"]
    BB2["Block 2\n0x509f90\n0x509f9f"]
    BB3["Block 3\n0x509fa0\n0x509fa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x509f74 | 0x509f83 | 4 |
| 1 | 0x509f84 | 0x509f8f | 3 |
| 2 | 0x509f90 | 0x509f9f | 4 |
| 3 | 0x509fa0 | 0x509fa7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetY2 | float |
| parameter | TargetX2 | float |
| parameter | DistanceFrom1To4 | float |
| parameter | TargetZ2 | float |
| parameter | TargetX1 | float |
| parameter | vecPos | CVector * |
| parameter | TargetZ1 | float |
| parameter | TargetY1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x509dd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVecIn3dAngledArea["IsVecIn3dAngledArea"]
    None_callee[""]
    IsVecIn3dAngledArea -->|"call"| None_callee
    IsVecIn2dAngledArea_callee["IsVecIn2dAngledArea"]
    IsVecIn3dAngledArea -->|"call"| IsVecIn2dAngledArea_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x509f78` | No | No |  |
| `IsVecIn2dAngledArea` | `—` | `0x509dd8` | `0x509f9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872d58` | — | — | INDIRECTION | No | Yes |
| `0x8b9868` | — | — | DATA | No | Yes |
