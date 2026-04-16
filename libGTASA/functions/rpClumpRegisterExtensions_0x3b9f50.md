# Function: `_rpClumpRegisterExtensions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9f50` |
| **Signature** | `RwBool _rpClumpRegisterExtensions(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3b9f50` .. `0x3b9fc7` |

## Function Metadata

**Comment:**

baclump.cpp:1775
DWARF DIE: 1ab42f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9f50
 * Signature: RwBool _rpClumpRegisterExtensions(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraRegisterPlugin @ 0x31a300 | (global)
 * CALLEE: RpLightRegisterPlugin @ 0x31bea0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baclump.cpp:1775
   DWARF DIE: 1ab42f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpClumpRegisterExtensions(void)

{
  _rpClumpCameraExtOffset =
       RwCameraRegisterPlugin
                 (0x18,0x10,ClumpInitCameraExt,ClumpDeInitCameraExt,(RwPluginObjectCopy)0x0);
  if (-1 < _rpClumpCameraExtOffset) {
    _rpClumpLightExtOffset =
         RpLightRegisterPlugin
                   (0x18,0x10,ClumpInitLightExt,ClumpDeInitLightExt,(RwPluginObjectCopy)0x0);
    return (uint)_rpClumpLightExtOffset >> 0x1f ^ 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9f74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a300, 8), (const, 0x18, 4), (const, 0x10, 4), (unique, 0x10...` | Direct function call |
| 1 | `0x3b9f74` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3b9f74` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3b9f74` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x3b9fc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b9f74` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x3b9fe0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b9f7c` | **COPY** | `(ram, 0x99b110, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x3b9f80` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 7 | `0x3b9f80` | **CBRANCH** | `` | `(ram, 0x3b9fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b9fa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31bea0, 8), (const, 0x18, 4), (const, 0x10, 4), (unique, 0x10...` | Direct function call |
| 9 | `0x3b9fa0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(register, 0x4000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3b9fa0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3b9fa0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x3b9fe4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b9fa0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x3b9ffc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b9fa8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000037, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3b9fa8` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 15 | `0x3b9fac` | **COPY** | `(ram, 0x99b114, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 16 | `0x3b9fb0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 17 | `0x3b9fb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x3b9fb8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3f800, 4)` | Direct copy/assignment of a value |
| 19 | `0x3b9fb8` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 20 | `0x3b9fb8` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 21 | `0x3b9fc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x3b9fc4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3b9fc4` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 24 | `0x3b9fc4` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9f50 | — |
| block_1 | BlockNode | B1 | 0x3b9fbc | — |
| block_2 | BlockNode | B2 | 0x3b9f84 | — |
| stmt_0 | StmtNode | call | 0x3b9f74 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a300, 8), (const, 0x18, 4), (const, 0x10, 4),... | — | — |
| stmt_2 | StmtNode | assignment | 0x3b9f74 | 1 |
| expr_3 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9f74 | 2 |
| expr_5 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9f74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x3b9fc8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b9f74 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x3b9fe0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b9f7c | 5 |
| expr_11 | ExprNode | (ram, 0x99b110, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b9f80 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3b9f80 | 7 |
| expr_15 | ExprNode | None (ram, 0x3b9fbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3b9fa0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31bea0, 8), (const, 0x18, 4), (const, 0x10, 4),... | — | — |
| stmt_18 | StmtNode | assignment | 0x3b9fa0 | 9 |
| expr_19 | ExprNode | (ram, 0x99b110, 4) (register, 0x4000, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9fa0 | 10 |
| expr_21 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9fa0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x3b9fe4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b9fa0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x3b9ffc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b9fa8 | 13 |
| expr_27 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000037, 4), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b9fa8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000037, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b9fac | 15 |
| expr_31 | ExprNode | (ram, 0x99b114, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b9fb0 | 16 |
| expr_33 | ExprNode | (unique, 0x3f800, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | return | 0x3b9fb8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b9fb8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x3f800, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9fb8 | 19 |
| expr_39 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9fb8 | 20 |
| expr_41 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4) | — | — |
| stmt_42 | StmtNode | return | 0x3b9fc4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b9fc4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b9fc4 | 23 |
| expr_47 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b9fc4 | 24 |
| expr_49 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9f74 | (register, 0x4000, 4) = (ram, 0x31a300, 8)((const, 0x18, 4), (const, 0x10, 4), (unique, 0x10000017, 8), (unique, 0x1000001f, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31a300, 8), (const, 0x18, 4), (const, 0x10, 4), (unique, 0x... | inferred |
| 1 | 0x3b9f74 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x1d, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x3b9f74 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x1d, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x1d, 4) | inferred |
| 3 | 0x3b9f74 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9fc8, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x3b9fc8, 8) | inferred |
| 4 | 0x3b9f74 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9fe0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x3b9fe0, 8) | inferred |
| 5 | 0x3b9f7c | (ram, 0x99b110, 4) = copy((register, 0x4000, 4)) | (ram, 0x99b110, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x3b9f80 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x3b9f80 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b9fbc, 1) |  | (ram, 0x3b9fbc, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x3b9fa0 | (register, 0x4000, 4) = (ram, 0x31bea0, 8)((const, 0x18, 4), (const, 0x10, 4), (unique, 0x10000027, 8), (unique, 0x1000002f, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31bea0, 8), (const, 0x18, 4), (const, 0x10, 4), (unique, 0x... | inferred |
| 9 | 0x3b9fa0 | (ram, 0x99b110, 4) = indirect((register, 0x4000, 4), (const, 0x3c, 4)) | (ram, 0x99b110, 4) | (register, 0x4000, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x3b9fa0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x3c, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x3b9fa0 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9fe4, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x3b9fe4, 8) | inferred |
| 12 | 0x3b9fa0 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9ffc, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x3b9ffc, 8) | inferred |
| 13 | 0x3b9fa8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000037, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000037, 4), (const, 0x1f, 4) | inferred |
| 14 | 0x3b9fa8 | (unique, 0x10000037, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000037, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x3b9fac | (ram, 0x99b114, 4) = copy((register, 0x4000, 4)) | (ram, 0x99b114, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x3b9fb0 | (unique, 0x3f800, 4) = int_xor((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 17 | 0x3b9fb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x3b9fb8 | (register, 0x4000, 4) = copy((unique, 0x3f800, 4)) | (register, 0x4000, 4) | (unique, 0x3f800, 4) | inferred |
| 19 | 0x3b9fb8 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 20 | 0x3b9fb8 | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |
| 21 | 0x3b9fc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x3b9fc4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3b9fc4 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 24 | 0x3b9fc4 | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9f50\n0x3b9f80"]
    BB1["Block 1\n0x3b9fbc\n0x3b9fc4"]
    BB2["Block 2\n0x3b9f84\n0x3b9fb8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9f50 | 0x3b9f80 | 0 | 2 |
| 1 | 0x3b9fbc | 0x3b9fc4 | 1 | 0 |
| 2 | 0x3b9f84 | 0x3b9fb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9f50\n0x3b9f83"]
    BB1["Block 1\n0x3b9f84\n0x3b9fbb"]
    BB2["Block 2\n0x3b9fbc\n0x3b9fc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9f50 | 0x3b9f83 | 13 |
| 1 | 0x3b9f84 | 0x3b9fbb | 14 |
| 2 | 0x3b9fbc | 0x3b9fc7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a300, 8) |
| call_arg | callee: (ram, 0x31bea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpClumpRegisterExtensions["_rpClumpRegisterExtensions"]
    _rpClumpRegisterExtensions_caller["_rpClumpRegisterExtensions"]
    _rpClumpRegisterExtensions_caller --> _rpClumpRegisterExtensions
    RwCameraRegisterPlugin_callee["RwCameraRegisterPlugin"]
    _rpClumpRegisterExtensions -->|"call"| RwCameraRegisterPlugin_callee
    RpLightRegisterPlugin_callee["RpLightRegisterPlugin"]
    _rpClumpRegisterExtensions -->|"call"| RpLightRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpClumpRegisterExtensions` | `—` | `0x31fa30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraRegisterPlugin` | `—` | `0x31a300` | `0x3b9f74` | No | Yes | RwCameraRegisterPlugin |
| `RpLightRegisterPlugin` | `—` | `0x31bea0` | `0x3b9fa0` | No | Yes | RpLightRegisterPlugin |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940dc8` | — | — | DATA | No | Yes |
| `0x31fa3c` | _rpClumpRegisterExtensions | — | COMPUTED_CALL | Yes | Yes |
| `0x86ad28` | — | — | INDIRECTION | No | Yes |
| `0x897fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpClumpRegisterExtensions | — | WRITE | Yes | Yes |
