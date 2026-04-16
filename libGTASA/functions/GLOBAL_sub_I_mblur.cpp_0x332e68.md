# Function: `_GLOBAL__sub_I_mblur.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332e68` |
| **Signature** | `void _GLOBAL__sub_I_mblur.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x332e68` .. `0x332e83` |

## Function Metadata

**Comment:**

DWARF DIE: 472971
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332e68
 * Signature: void _GLOBAL__sub_I_mblur.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 472971
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_mblur_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&drunkColor,0x80,0x80,0x80,0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332e80` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000009, 8), (const, 0x80, 1), (const...` | Direct function call |
| 1 | `0x332e80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x332e80` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9f2174, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332e68 | — |
| stmt_0 | StmtNode | call | 0x332e80 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000009, 8), (const, 0x80, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | return | 0x332e80 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x332e80 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9f2174, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332e80 | (ram, 0x327980, 8)((unique, 0x10000009, 8), (const, 0x80, 1), (const, 0x80, 1), (const, 0x80, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000009, 8), (const, 0x80, 1), (con... | inferred |
| 1 | 0x332e80 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x332e80 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2174, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9f2174, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332e68\n0x332e80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332e68 | 0x332e80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332e68\n0x332e83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332e68 | 0x332e83 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_mblur_cpp["_GLOBAL__sub_I_mblur.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_mblur_cpp -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x332e80` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a20` | — | — | DATA | No | Yes |
| `0x866808` | — | — | INDIRECTION | No | Yes |
| `0x8afb10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9f2000` | — | _GLOBAL__sub_I_mblur.cpp | — | DATA | Yes | Yes |
