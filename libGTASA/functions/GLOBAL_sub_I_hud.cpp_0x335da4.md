# Function: `_GLOBAL__sub_I_hud.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335da4` |
| **Signature** | `void _GLOBAL__sub_I_hud.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x335da4` .. `0x335e07` |

## Function Metadata

**Comment:**

DWARF DIE: b0d174
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335da4
 * Signature: void _GLOBAL__sub_I_hud.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: b0d174
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_hud_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CSprite2d::CSprite2d(CHud::Sprites);
  CSprite2d::CSprite2d(CHud::Sprites + 1);
  CSprite2d::CSprite2d(CHud::Sprites + 2);
  CSprite2d::CSprite2d(CHud::Sprites + 3);
  CSprite2d::CSprite2d(CHud::Sprites + 4);
  CSprite2d::CSprite2d(CHud::Sprites + 5);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335dbc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000004f, 8)` | Direct function call |
| 1 | `0x335dbc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335dc4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000005f, 8)` | Direct function call |
| 3 | `0x335dc4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x335dc4` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x335dcc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 6 | `0x335dcc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x335dcc` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x335dd4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 9 | `0x335dd4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x335dd4` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x335ddc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 12 | `0x335ddc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x335ddc` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x335de4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 15 | `0x335de4` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x335de4` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x335e04` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000003f, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 18 | `0x335e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x335e04` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x335d58, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x335e04` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335da4 | — |
| stmt_0 | StmtNode | call | 0x335dbc | 0 |
| expr_1 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335dbc | 1 |
| expr_3 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x335dc4 | 2 |
| expr_5 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x335dc4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x335dc4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_10 | StmtNode | call | 0x335dcc | 5 |
| expr_11 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x335dcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x335dcc | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | call | 0x335dd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x335dd4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x335dd4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | call | 0x335ddc | 11 |
| expr_23 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x335ddc | 12 |
| expr_25 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x335ddc | 13 |
| expr_27 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | call | 0x335de4 | 14 |
| expr_29 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x335de4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x335de4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | call | 0x335e04 | 17 |
| expr_35 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000003f, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | return | 0x335e04 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x335e04 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x335d58, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x335e04 | 20 |
| expr_41 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335dbc | (ram, 0x31b5b0, 8)((unique, 0x1000004f, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000004f, 8) | inferred |
| 1 | 0x335dbc | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 2 | 0x335dc4 | (ram, 0x31b5b0, 8)((unique, 0x1000005f, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000005f, 8) | inferred |
| 3 | 0x335dc4 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 4 | 0x335dc4 | (unique, 0x1000005f, 8) = ptradd((unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x335dcc | (ram, 0x31b5b0, 8)((unique, 0x1000006f, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000006f, 8) | inferred |
| 6 | 0x335dcc | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 7 | 0x335dcc | (unique, 0x1000006f, 8) = ptradd((unique, 0x10000067, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x335dd4 | (ram, 0x31b5b0, 8)((unique, 0x1000007f, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000007f, 8) | inferred |
| 9 | 0x335dd4 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 10 | 0x335dd4 | (unique, 0x1000007f, 8) = ptradd((unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 11 | 0x335ddc | (ram, 0x31b5b0, 8)((unique, 0x1000008f, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000008f, 8) | inferred |
| 12 | 0x335ddc | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 13 | 0x335ddc | (unique, 0x1000008f, 8) = ptradd((unique, 0x10000087, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 14 | 0x335de4 | (ram, 0x31b5b0, 8)((unique, 0x1000009f, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000009f, 8) | inferred |
| 15 | 0x335de4 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 16 | 0x335de4 | (unique, 0x1000009f, 8) = ptradd((unique, 0x10000097, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x335e04 | (ram, 0x326810, 8)((unique, 0x1000003f, 8), (const, 0x0, 8), (unique, 0x10000047, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000003f, 8), (const, 0x0, 8), (uniq... | inferred |
| 18 | 0x335e04 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x335e04 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x335d58, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x335d58, 8) | inferred |
| 20 | 0x335e04 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335da4\n0x335e04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335da4 | 0x335e04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335da4\n0x335e07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335da4 | 0x335e07 | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_hud_cpp["_GLOBAL__sub_I_hud.cpp"]
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_hud_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_hud_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_hud_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_hud_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_hud_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_hud_cpp -->|"call"| CSprite2d_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_hud_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x335dbc` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x335dc4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x335dcc` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x335dd4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x335ddc` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x335de4` | No | Yes | CSprite2d |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335e04` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921bb8` | — | — | DATA | No | Yes |
| `0x866a30` | — | — | INDIRECTION | No | Yes |
| `0x8d6da0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_hud.cpp | — | WRITE | Yes | Yes |
