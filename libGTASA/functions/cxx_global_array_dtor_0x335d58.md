# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335d58` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x335d58` .. `0x335da3` |

## Function Metadata

**Comment:**

hud.cpp:207
DWARF DIE: b01695
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335d58
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: void * | void
 */

/* hud.cpp:207
   DWARF DIE: b01695
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  CSprite2d::~CSprite2d(CHud::Sprites + 5);
  CSprite2d::~CSprite2d(CHud::Sprites + 4);
  CSprite2d::~CSprite2d(CHud::Sprites + 3);
  CSprite2d::~CSprite2d(CHud::Sprites + 2);
  CSprite2d::~CSprite2d(CHud::Sprites + 1);
  CSprite2d::~CSprite2d(CHud::Sprites);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335d70` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000086, 8)` | Direct function call |
| 1 | `0x335d70` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335d70` | **PTRADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x335d78` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000076, 8)` | Direct function call |
| 4 | `0x335d78` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x335d78` | **PTRADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x335d80` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000066, 8)` | Direct function call |
| 7 | `0x335d80` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x335d80` | **PTRADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x335d88` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000056, 8)` | Direct function call |
| 10 | `0x335d88` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x335d88` | **PTRADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x335d90` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000046, 8)` | Direct function call |
| 13 | `0x335d90` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x335d90` | **PTRADD** | `(unique, 0x10000046, 8)` | `(unique, 0x1000003e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x335da0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000036, 8)` | Direct function call |
| 16 | `0x335da0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x335da0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335d58 | — |
| stmt_0 | StmtNode | call | 0x335d70 | 0 |
| expr_1 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000086, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335d70 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x335d70 | 2 |
| expr_5 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_6 | StmtNode | call | 0x335d78 | 3 |
| expr_7 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000076, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x335d78 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x335d78 | 5 |
| expr_11 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | call | 0x335d80 | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000066, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x335d80 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x335d80 | 8 |
| expr_17 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | call | 0x335d88 | 9 |
| expr_19 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000056, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x335d88 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x335d88 | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | call | 0x335d90 | 12 |
| expr_25 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000046, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x335d90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x335d90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000003e, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | call | 0x335da0 | 15 |
| expr_31 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000036, 8) | — | — |
| stmt_32 | StmtNode | return | 0x335da0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x335da0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335d70 | (ram, 0x329fc0, 8)((unique, 0x10000086, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000086, 8) | inferred |
| 1 | 0x335d70 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 2 | 0x335d70 | (unique, 0x10000086, 8) = ptradd((unique, 0x1000007e, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 3 | 0x335d78 | (ram, 0x329fc0, 8)((unique, 0x10000076, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000076, 8) | inferred |
| 4 | 0x335d78 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 5 | 0x335d78 | (unique, 0x10000076, 8) = ptradd((unique, 0x1000006e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 6 | 0x335d80 | (ram, 0x329fc0, 8)((unique, 0x10000066, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000066, 8) | inferred |
| 7 | 0x335d80 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 8 | 0x335d80 | (unique, 0x10000066, 8) = ptradd((unique, 0x1000005e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x335d88 | (ram, 0x329fc0, 8)((unique, 0x10000056, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000056, 8) | inferred |
| 10 | 0x335d88 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 11 | 0x335d88 | (unique, 0x10000056, 8) = ptradd((unique, 0x1000004e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x335d90 | (ram, 0x329fc0, 8)((unique, 0x10000046, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000046, 8) | inferred |
| 13 | 0x335d90 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 14 | 0x335d90 | (unique, 0x10000046, 8) = ptradd((unique, 0x1000003e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000003e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x335da0 | (ram, 0x329fc0, 8)((unique, 0x10000036, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000036, 8) | inferred |
| 16 | 0x335da0 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x335da0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335d58\n0x335da0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335d58 | 0x335da0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335d58\n0x335da3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335d58 | 0x335da3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor -->|"call"| _CSprite2d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335d70` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335d78` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335d80` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335d88` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335d90` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335da0` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866a28` | — | — | INDIRECTION | No | Yes |
| `0x8d69e8` | — | — | DATA | No | Yes |
| `0x335df4` | _GLOBAL__sub_I_hud.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
