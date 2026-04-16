# Function: `WorldCameraEndUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8a38` |
| **Signature** | `RwCamera * WorldCameraEndUpdate(RwCamera * camera)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3c8a38` .. `0x3c8a5b` |

## Function Metadata

**Comment:**

baworobj.cpp:441
DWARF DIE: 1d2373
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8a38
 * Signature: RwCamera * WorldCameraEndUpdate(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: long | long
 */

/* baworobj.cpp:441
   DWARF DIE: 1d2373
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwCamera * WorldCameraEndUpdate(RwCamera *camera)

{
  RwCamera *pRVar1;
  long lVar2;
  
                    /* Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  lVar2 = (long)cameraExtOffset;
  *(undefined8 *)((long)RwEngineInstance + 8) = 0;
                    /* WARNING: Could not recover jumptable at 0x003c8a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pRVar1 = (RwCamera *)(**(code **)((long)&(camera->object).sync + lVar2))();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8a44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c8a50` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Integer addition |
| 2 | `0x3c8a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x3c8a50` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3c8a50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3c8a50` | **CAST** | `(unique, 0x10000039, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x3c8a50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 7 | `0x3c8a54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3c8a54` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3c8a54` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000011, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c8a54` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x3c8a54` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 12 | `0x3c8a54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 13 | `0x3c8a58` | **CALLIND** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x3c8a58` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x3c8a58` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c8a58` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 17 | `0x3c8a58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c8a58` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 19 | `0x3c8a58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| lVar2 | (register, 0x4040, 8) | ? | — | 6 | 46 | 40 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 23 | 51 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8a38 | — |
| stmt_0 | StmtNode | assignment | 0x3c8a44 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c8a50 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3c8a50 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c8a50 | 3 |
| expr_7 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c8a50 | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c8a50 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c8a50 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3c8a54 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8a54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c8a54 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000011, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c8a54 | 10 |
| expr_21 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c8a54 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000029, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c8a54 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3c8a58 | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | return | 0x3c8a58 | 14 |
| expr_29 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8a58 | 15 |
| expr_31 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x16, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c8a58 | 16 |
| expr_33 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c8a58 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8a58 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c8a58 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000059, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8a44 | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c8a50 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x8, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | exact |
| 2 | 0x3c8a50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x3c8a50 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x12, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x12, 4) | inferred |
| 4 | 0x3c8a50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12, 4) | inferred |
| 5 | 0x3c8a50 | (unique, 0x10000039, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000039, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x3c8a50 | (unique, 0xc200, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8) | inferred |
| 7 | 0x3c8a54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3c8a54 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3c8a54 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x20, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000011, 8), (const, 0x20, 8) | inferred |
| 10 | 0x3c8a54 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (register, 0x4040, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (register, 0x4040, 8) | exact |
| 11 | 0x3c8a54 | (unique, 0x10000049, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000029, 8) | inferred |
| 12 | 0x3c8a54 | (unique, 0xc200, 8) = cast((unique, 0x10000051, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8) | inferred |
| 13 | 0x3c8a58 | (unique, 0x10000059, 8) = (register, 0x4008, 8)() | (unique, 0x10000059, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x3c8a58 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 15 | 0x3c8a58 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x16, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x16, 4) | inferred |
| 16 | 0x3c8a58 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 17 | 0x3c8a58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16, 4) | inferred |
| 18 | 0x3c8a58 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x3c8a58 | (register, 0x4000, 8) = cast((unique, 0x10000059, 8)) | (register, 0x4000, 8) | (unique, 0x10000059, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8a38\n0x3c8a58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8a38 | 0x3c8a58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8a38\n0x3c8a5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8a38 | 0x3c8a5b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldCameraEndUpdate["WorldCameraEndUpdate"]
    None_callee[""]
    WorldCameraEndUpdate --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c8a58` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b5e0` | — | — | INDIRECTION | No | Yes |
| `0x89a1e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | WorldCameraEndUpdate | — | DATA | Yes | Yes |
