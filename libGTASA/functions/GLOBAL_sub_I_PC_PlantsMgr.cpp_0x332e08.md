# Function: `_GLOBAL__sub_I_PC_PlantsMgr.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332e08` |
| **Signature** | `void _GLOBAL__sub_I_PC_PlantsMgr.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x332e08` .. `0x332e67` |

## Function Metadata

**Comment:**

DWARF DIE: 46be60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332e08
 * Signature: void _GLOBAL__sub_I_PC_PlantsMgr.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 46be60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_PC_PlantsMgr_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&CPlantMgr::m_AmbientColor,0xff,0xff,0xff,0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  __cxa_atexit(__cxx_global_array_dtor_3,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332e2c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000003b, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x332e2c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9eb98a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x332e48` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001b, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 3 | `0x332e48` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x332e00, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x332e48` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x332e64` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000023, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 6 | `0x332e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x332e64` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x332e04, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x332e64` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332e08 | — |
| stmt_0 | StmtNode | call | 0x332e2c | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000003b, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x332e2c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9eb98a, 8) | — | — |
| stmt_4 | StmtNode | call | 0x332e48 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001b, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x332e48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x332e00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x332e48 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x332e64 | 5 |
| expr_11 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000023, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | return | 0x332e64 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x332e64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x332e04, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x332e64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332e2c | (ram, 0x327980, 8)((unique, 0x1000003b, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000003b, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x332e2c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb98a, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9eb98a, 8) | inferred |
| 2 | 0x332e48 | (ram, 0x326810, 8)((unique, 0x1000001b, 8), (const, 0x0, 8), (unique, 0x1000002b, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001b, 8), (const, 0x0, 8), (uniq... | inferred |
| 3 | 0x332e48 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x332e00, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x332e00, 8) | inferred |
| 4 | 0x332e48 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 5 | 0x332e64 | (ram, 0x326810, 8)((unique, 0x10000023, 8), (const, 0x0, 8), (unique, 0x10000033, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000023, 8), (const, 0x0, 8), (uniq... | inferred |
| 6 | 0x332e64 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x332e64 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x332e04, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x332e04, 8) | inferred |
| 8 | 0x332e64 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332e08\n0x332e64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332e08 | 0x332e64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332e08\n0x332e67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332e08 | 0x332e67 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_PC_PlantsMgr_cpp["_GLOBAL__sub_I_PC_PlantsMgr.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PC_PlantsMgr_cpp -->|"call"| CRGBA_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_PC_PlantsMgr_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_PC_PlantsMgr_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x332e2c` | No | Yes | CRGBA |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332e48` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332e64` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a18` | — | — | DATA | No | Yes |
| `0x866800` | — | — | INDIRECTION | No | Yes |
| `0x8af938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_PC_PlantsMgr.cpp | — | WRITE | Yes | Yes |
