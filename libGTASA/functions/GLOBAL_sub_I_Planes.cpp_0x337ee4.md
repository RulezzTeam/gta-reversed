# Function: `_GLOBAL__sub_I_Planes.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337ee4` |
| **Signature** | `void _GLOBAL__sub_I_Planes.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x337ee4` .. `0x337f7b` |

## Function Metadata

**Comment:**

DWARF DIE: 116f419
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337ee4
 * Signature: void _GLOBAL__sub_I_Planes.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 116f419
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Planes_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
  vecRCBaronGunPos.super_RwV3d.x = 0.0;
  vecRCBaronGunPos.super_RwV3d.y = 0.45;
                    /* Begin: inline void __cxx_global_var_init.4(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  vecRCBaronGunPos.super_RwV3d.z = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337f04` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x337f04` | **INDIRECT** | `(ram, 0xdb2fdc, 8)` | `(ram, 0xdb2fdc, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x337f04` | **INDIRECT** | `(ram, 0xdb2fe4, 4)` | `(ram, 0xdb2fe4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x337f04` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xdb2fc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x337f20` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 5 | `0x337f20` | **INDIRECT** | `(ram, 0xdb2fdc, 8)` | `(ram, 0xdb2fdc, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x337f20` | **INDIRECT** | `(ram, 0xdb2fe4, 4)` | `(ram, 0xdb2fe4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x337f20` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xdb2fc4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x337f3c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (const...` | Direct function call |
| 9 | `0x337f3c` | **INDIRECT** | `(ram, 0xdb2fdc, 8)` | `(ram, 0xdb2fdc, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x337f3c` | **INDIRECT** | `(ram, 0xdb2fe4, 4)` | `(ram, 0xdb2fe4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x337f3c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xdb2fc8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x337f58` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 13 | `0x337f58` | **INDIRECT** | `(ram, 0xdb2fdc, 8)` | `(ram, 0xdb2fdc, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x337f58` | **INDIRECT** | `(ram, 0xdb2fe4, 4)` | `(ram, 0xdb2fe4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x337f58` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdb2fcc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x337f6c` | **PIECE** | `(ram, 0xdb2fdc, 8)` | `(ram, 0xdb2fe0, 4), (ram, 0xdb2fdc, 4)` | Concatenate two values into a larger one |
| 17 | `0x337f6c` | **COPY** | `(ram, 0xdb2fdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x337f6c` | **COPY** | `(ram, 0xdb2fe0, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| 19 | `0x337f70` | **COPY** | `(ram, 0xdb2fe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x337f78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x337f78` | **COPY** | `(ram, 0xdb2fdc, 8)` | `(ram, 0xdb2fdc, 8)` | Direct copy/assignment of a value |
| 22 | `0x337f78` | **COPY** | `(ram, 0xdb2fe4, 4)` | `(ram, 0xdb2fe4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337ee4 | — |
| stmt_0 | StmtNode | call | 0x337f04 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x337f04 | 1 |
| expr_3 | ExprNode | (ram, 0xdb2fdc, 8) (ram, 0xdb2fdc, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x337f04 | 2 |
| expr_5 | ExprNode | (ram, 0xdb2fe4, 4) (ram, 0xdb2fe4, 4), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x337f04 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xdb2fc0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x337f20 | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x337f20 | 5 |
| expr_11 | ExprNode | (ram, 0xdb2fdc, 8) (ram, 0xdb2fdc, 8), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x337f20 | 6 |
| expr_13 | ExprNode | (ram, 0xdb2fe4, 4) (ram, 0xdb2fe4, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x337f20 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xdb2fc4, 8) | — | — |
| stmt_16 | StmtNode | call | 0x337f3c | 8 |
| expr_17 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x337f3c | 9 |
| expr_19 | ExprNode | (ram, 0xdb2fdc, 8) (ram, 0xdb2fdc, 8), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x337f3c | 10 |
| expr_21 | ExprNode | (ram, 0xdb2fe4, 4) (ram, 0xdb2fe4, 4), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x337f3c | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xdb2fc8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x337f58 | 12 |
| expr_25 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x337f58 | 13 |
| expr_27 | ExprNode | (ram, 0xdb2fdc, 8) (ram, 0xdb2fdc, 8), (const, 0x55, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x337f58 | 14 |
| expr_29 | ExprNode | (ram, 0xdb2fe4, 4) (ram, 0xdb2fe4, 4), (const, 0x55, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x337f58 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdb2fcc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x337f6c | 16 |
| expr_33 | ExprNode | (ram, 0xdb2fdc, 8) (ram, 0xdb2fe0, 4), (ram, 0xdb2fdc, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x337f6c | 17 |
| expr_35 | ExprNode | (ram, 0xdb2fdc, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x337f6c | 18 |
| expr_37 | ExprNode | (ram, 0xdb2fe0, 4) (const, 0x3ee66666, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x337f70 | 19 |
| expr_39 | ExprNode | (ram, 0xdb2fe4, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x337f78 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x337f78 | 21 |
| expr_43 | ExprNode | (ram, 0xdb2fdc, 8) (ram, 0xdb2fdc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x337f78 | 22 |
| expr_45 | ExprNode | (ram, 0xdb2fe4, 4) (ram, 0xdb2fe4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337f04 | (ram, 0x327980, 8)((unique, 0x10000024, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x337f04 | (ram, 0xdb2fdc, 8) = indirect((ram, 0xdb2fdc, 8), (const, 0x1a, 4)) | (ram, 0xdb2fdc, 8) | (ram, 0xdb2fdc, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x337f04 | (ram, 0xdb2fe4, 4) = indirect((ram, 0xdb2fe4, 4), (const, 0x1a, 4)) | (ram, 0xdb2fe4, 4) | (ram, 0xdb2fe4, 4), (const, 0x1a, 4) | inferred |
| 3 | 0x337f04 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2fc0, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xdb2fc0, 8) | inferred |
| 4 | 0x337f20 | (ram, 0x327980, 8)((unique, 0x1000002c, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (con... | inferred |
| 5 | 0x337f20 | (ram, 0xdb2fdc, 8) = indirect((ram, 0xdb2fdc, 8), (const, 0x2f, 4)) | (ram, 0xdb2fdc, 8) | (ram, 0xdb2fdc, 8), (const, 0x2f, 4) | inferred |
| 6 | 0x337f20 | (ram, 0xdb2fe4, 4) = indirect((ram, 0xdb2fe4, 4), (const, 0x2f, 4)) | (ram, 0xdb2fe4, 4) | (ram, 0xdb2fe4, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x337f20 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2fc4, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xdb2fc4, 8) | inferred |
| 8 | 0x337f3c | (ram, 0x327980, 8)((unique, 0x10000034, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (con... | inferred |
| 9 | 0x337f3c | (ram, 0xdb2fdc, 8) = indirect((ram, 0xdb2fdc, 8), (const, 0x41, 4)) | (ram, 0xdb2fdc, 8) | (ram, 0xdb2fdc, 8), (const, 0x41, 4) | inferred |
| 10 | 0x337f3c | (ram, 0xdb2fe4, 4) = indirect((ram, 0xdb2fe4, 4), (const, 0x41, 4)) | (ram, 0xdb2fe4, 4) | (ram, 0xdb2fe4, 4), (const, 0x41, 4) | inferred |
| 11 | 0x337f3c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2fc8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xdb2fc8, 8) | inferred |
| 12 | 0x337f58 | (ram, 0x327980, 8)((unique, 0x1000003c, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (con... | inferred |
| 13 | 0x337f58 | (ram, 0xdb2fdc, 8) = indirect((ram, 0xdb2fdc, 8), (const, 0x55, 4)) | (ram, 0xdb2fdc, 8) | (ram, 0xdb2fdc, 8), (const, 0x55, 4) | inferred |
| 14 | 0x337f58 | (ram, 0xdb2fe4, 4) = indirect((ram, 0xdb2fe4, 4), (const, 0x55, 4)) | (ram, 0xdb2fe4, 4) | (ram, 0xdb2fe4, 4), (const, 0x55, 4) | inferred |
| 15 | 0x337f58 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2fcc, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdb2fcc, 8) | inferred |
| 16 | 0x337f6c | (ram, 0xdb2fdc, 8) = piece((ram, 0xdb2fe0, 4), (ram, 0xdb2fdc, 4)) | (ram, 0xdb2fdc, 8) | (ram, 0xdb2fe0, 4), (ram, 0xdb2fdc, 4) | inferred |
| 17 | 0x337f6c | (ram, 0xdb2fdc, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2fdc, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x337f6c | (ram, 0xdb2fe0, 4) = copy((const, 0x3ee66666, 4)) | (ram, 0xdb2fe0, 4) | (const, 0x3ee66666, 4) | inferred |
| 19 | 0x337f70 | (ram, 0xdb2fe4, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2fe4, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x337f78 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x337f78 | (ram, 0xdb2fdc, 8) = copy((ram, 0xdb2fdc, 8)) | (ram, 0xdb2fdc, 8) | (ram, 0xdb2fdc, 8) | inferred |
| 22 | 0x337f78 | (ram, 0xdb2fe4, 4) = copy((ram, 0xdb2fe4, 4)) | (ram, 0xdb2fe4, 4) | (ram, 0xdb2fe4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337ee4\n0x337f78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337ee4 | 0x337f78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337ee4\n0x337f7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337ee4 | 0x337f7b | 38 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Planes_cpp["_GLOBAL__sub_I_Planes.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Planes_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Planes_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Planes_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Planes_cpp -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337f04` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337f20` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337f3c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337f58` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d20` | — | — | DATA | No | Yes |
| `0x866be8` | — | — | INDIRECTION | No | Yes |
| `0x905a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_Planes.cpp | — | WRITE | Yes | Yes |
