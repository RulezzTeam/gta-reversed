# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339094` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x339094` .. `0x3390c7` |

## Function Metadata

**Comment:**

font.cpp:53
DWARF DIE: 122ef0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339094
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: void * | void
 */

/* font.cpp:53
   DWARF DIE: 122ef0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  CSprite2d::~CSprite2d(CFont::Sprite + 2);
  CSprite2d::~CSprite2d(CFont::Sprite + 1);
  CSprite2d::~CSprite2d(CFont::Sprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3390ac` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 1 | `0x3390ac` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3390ac` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3390b4` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x1000002b, 8)` | Direct function call |
| 4 | `0x3390b4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3390b4` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3390c4` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 7 | `0x3390c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x3390c4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |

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

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339094 | — |
| stmt_0 | StmtNode | call | 0x3390ac | 0 |
| expr_1 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3390ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3390ac | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_6 | StmtNode | call | 0x3390b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3390b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3390b4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | call | 0x3390c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3390c4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3390c4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3390ac | (ram, 0x329fc0, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x1000003b, 8) | inferred |
| 1 | 0x3390ac | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 2 | 0x3390ac | (unique, 0x1000003b, 8) = ptradd((unique, 0x10000033, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3390b4 | (ram, 0x329fc0, 8)((unique, 0x1000002b, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x1000002b, 8) | inferred |
| 4 | 0x3390b4 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 5 | 0x3390b4 | (unique, 0x1000002b, 8) = ptradd((unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3390c4 | (ram, 0x329fc0, 8)((unique, 0x1000001b, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x1000001b, 8) | inferred |
| 7 | 0x3390c4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x3390c4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339094\n0x3390c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339094 | 0x3390c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339094\n0x3390c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339094 | 0x3390c7 | 13 |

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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3390ac` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3390b4` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3390c4` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866c68` | — | — | INDIRECTION | No | Yes |
| `0x909c30` | — | — | DATA | No | Yes |
| `0x339194` | _GLOBAL__sub_I_font.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
