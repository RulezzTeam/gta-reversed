# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337f7c` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x337f7c` .. `0x337fb7` |

## Function Metadata

**Comment:**

Vehicle.cpp:114
DWARF DIE: 11b91cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337f7c
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * TYPE: void * | void
 */

/* Vehicle.cpp:114
   DWARF DIE: 11b91cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  CColModel::~CColModel(CVehicle::m_aSpecialColModel + 3);
  CColModel::~CColModel(CVehicle::m_aSpecialColModel + 2);
  CColModel::~CColModel(CVehicle::m_aSpecialColModel + 1);
  CColModel::~CColModel(CVehicle::m_aSpecialColModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337f94` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000054, 8)` | Direct function call |
| 1 | `0x337f94` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x337f94` | **PTRADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x337f9c` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000044, 8)` | Direct function call |
| 4 | `0x337f9c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x337f9c` | **PTRADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x337fa4` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000034, 8)` | Direct function call |
| 7 | `0x337fa4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x337fa4` | **PTRADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x337fb4` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000024, 8)` | Direct function call |
| 10 | `0x337fb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x337fb4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |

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

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337f7c | — |
| stmt_0 | StmtNode | call | 0x337f94 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000054, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x337f94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x337f94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_6 | StmtNode | call | 0x337f9c | 3 |
| expr_7 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000044, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x337f9c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x337f9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_12 | StmtNode | call | 0x337fa4 | 6 |
| expr_13 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000034, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x337fa4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x337fa4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_18 | StmtNode | call | 0x337fb4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000024, 8) | — | — |
| stmt_20 | StmtNode | return | 0x337fb4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x337fb4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337f94 | (ram, 0x32b160, 8)((unique, 0x10000054, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000054, 8) | inferred |
| 1 | 0x337f94 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 2 | 0x337f94 | (unique, 0x10000054, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 3 | 0x337f9c | (ram, 0x32b160, 8)((unique, 0x10000044, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000044, 8) | inferred |
| 4 | 0x337f9c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 5 | 0x337f9c | (unique, 0x10000044, 8) = ptradd((unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 6 | 0x337fa4 | (ram, 0x32b160, 8)((unique, 0x10000034, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000034, 8) | inferred |
| 7 | 0x337fa4 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 8 | 0x337fa4 | (unique, 0x10000034, 8) = ptradd((unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 9 | 0x337fb4 | (ram, 0x32b160, 8)((unique, 0x10000024, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000024, 8) | inferred |
| 10 | 0x337fb4 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x337fb4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337f7c\n0x337fb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337f7c | 0x337fb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337f7c\n0x337fb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337f7c | 0x337fb7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CColModel` | `CColModel` | `0x32b160` | `0x337f94` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x337f9c` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x337fa4` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x337fb4` | No | Yes | ~CColModel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866bf0` | — | — | INDIRECTION | No | Yes |
| `0x9065b8` | — | — | DATA | No | Yes |
| `0x338068` | _GLOBAL__sub_I_Vehicle.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
