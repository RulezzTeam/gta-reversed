# Function: `_GLOBAL__sub_I_Frontend.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335d00` |
| **Signature** | `void _GLOBAL__sub_I_Frontend.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x335d00` .. `0x335d57` |

## Function Metadata

**Comment:**

DWARF DIE: aee495
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335d00
 * Signature: void _GLOBAL__sub_I_Frontend.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CMenuManager @ 0x321630 | CMenuManager
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: aee495
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Frontend_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&CloudColor,'L',0xc4,0xe8,0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CMenuManager::CMenuManager(&FrontEndMenuManager);
  __cxa_atexit(CMenuManager::~CMenuManager,&FrontEndMenuManager,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335d24` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000002b, 8), (const, 0x4c, 1), (const...` | Direct function call |
| 1 | `0x335d24` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xd1de38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335d34` | **CALL** | `` | `(ram, 0x321630, 8), (unique, 0x10000033, 8)` | Direct function call |
| 3 | `0x335d34` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x335d54` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000003b, 8),...` | Direct function call |
| 5 | `0x335d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x335d54` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x6136d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x335d54` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x335d54` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x335d00 | — |
| stmt_0 | StmtNode | call | 0x335d24 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000002b, 8), (const, 0x4c, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x335d24 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xd1de38, 8) | — | — |
| stmt_4 | StmtNode | call | 0x335d34 | 2 |
| expr_5 | ExprNode | None (ram, 0x321630, 8), (unique, 0x10000033, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x335d34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_8 | StmtNode | call | 0x335d54 | 4 |
| expr_9 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000003b, 8), (u... | — | — |
| stmt_10 | StmtNode | return | 0x335d54 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x335d54 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x6136d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x335d54 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x335d54 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335d24 | (ram, 0x327980, 8)((unique, 0x1000002b, 8), (const, 0x4c, 1), (const, 0xc4, 1), (const, 0xe8, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000002b, 8), (const, 0x4c, 1), (con... | inferred |
| 1 | 0x335d24 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de38, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xd1de38, 8) | inferred |
| 2 | 0x335d34 | (ram, 0x321630, 8)((unique, 0x10000033, 8)) |  | (ram, 0x321630, 8), (unique, 0x10000033, 8) | inferred |
| 3 | 0x335d34 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 4 | 0x335d54 | (ram, 0x326810, 8)((unique, 0x1000001b, 8), (unique, 0x1000003b, 8), (unique, 0x10000023, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000003b, 8... | inferred |
| 5 | 0x335d54 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x335d54 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x6136d0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x6136d0, 8) | inferred |
| 7 | 0x335d54 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 8 | 0x335d54 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335d00\n0x335d54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335d00 | 0x335d54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335d00\n0x335d57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335d00 | 0x335d57 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x321630, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Frontend_cpp["_GLOBAL__sub_I_Frontend.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Frontend_cpp -->|"call"| CRGBA_callee
    CMenuManager_callee["CMenuManager"]
    _GLOBAL__sub_I_Frontend_cpp -->|"call"| CMenuManager_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Frontend_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x335d24` | No | Yes | CRGBA |
| `CMenuManager` | `CMenuManager` | `0x321630` | `0x335d34` | No | Yes | CMenuManager |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335d54` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921bb0` | — | — | DATA | No | Yes |
| `0x866a20` | — | — | INDIRECTION | No | Yes |
| `0x8d66b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_Frontend.cpp | — | WRITE | Yes | Yes |
