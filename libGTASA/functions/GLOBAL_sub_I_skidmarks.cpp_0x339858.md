# Function: `_GLOBAL__sub_I_skidmarks.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339858` |
| **Signature** | `void _GLOBAL__sub_I_skidmarks.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x339858` .. `0x3398d3` |

## Function Metadata

**Comment:**

DWARF DIE: 1285da7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339858
 * Signature: void _GLOBAL__sub_I_skidmarks.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1285da7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_skidmarks_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&SKID_COLOR_DEFAULT,'\0','\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&SKID_COLOR_SAND,'E','E','=',0xff);
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&SKID_COLOR_MUD,'-','\x1f','\x04',0xff);
                    /* Begin: inline void __cxx_global_var_init.4(void) */
  CRGBA::CRGBA(&SKID_COLOR_BLOOD,' ','\0','\0',0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339878` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1 | `0x339878` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xdfa418, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x339894` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0x45, 1), (const...` | Direct function call |
| 3 | `0x339894` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xdfa41c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3398b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0x2d, 1), (const...` | Direct function call |
| 5 | `0x3398b0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xdfa420, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3398d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0x20, 1), (const...` | Direct function call |
| 7 | `0x3398d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x3398d0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdfa424, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x339858 | — |
| stmt_0 | StmtNode | call | 0x339878 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x339878 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xdfa418, 8) | — | — |
| stmt_4 | StmtNode | call | 0x339894 | 2 |
| expr_5 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0x45, 1), (const, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x339894 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xdfa41c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3398b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0x2d, 1), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3398b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xdfa420, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3398d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0x20, 1), (const, 0... | — | — |
| stmt_14 | StmtNode | return | 0x3398d0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3398d0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdfa424, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339878 | (ram, 0x327980, 8)((unique, 0x10000024, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (cons... | inferred |
| 1 | 0x339878 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa418, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xdfa418, 8) | inferred |
| 2 | 0x339894 | (ram, 0x327980, 8)((unique, 0x1000002c, 8), (const, 0x45, 1), (const, 0x45, 1), (const, 0x3d, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0x45, 1), (con... | inferred |
| 3 | 0x339894 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa41c, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xdfa41c, 8) | inferred |
| 4 | 0x3398b0 | (ram, 0x327980, 8)((unique, 0x10000034, 8), (const, 0x2d, 1), (const, 0x1f, 1), (const, 0x4, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0x2d, 1), (con... | inferred |
| 5 | 0x3398b0 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa420, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xdfa420, 8) | inferred |
| 6 | 0x3398d0 | (ram, 0x327980, 8)((unique, 0x1000003c, 8), (const, 0x20, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0x20, 1), (con... | inferred |
| 7 | 0x3398d0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x3398d0 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa424, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdfa424, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339858\n0x3398d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339858 | 0x3398d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339858\n0x3398d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339858 | 0x3398d3 | 31 |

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
    _GLOBAL__sub_I_skidmarks_cpp["_GLOBAL__sub_I_skidmarks.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_skidmarks_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_skidmarks_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_skidmarks_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_skidmarks_cpp -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339878` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339894` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3398b0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3398d0` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921da0` | — | — | DATA | No | Yes |
| `0x866ca8` | — | — | INDIRECTION | No | Yes |
| `0x90bfc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_skidmarks.cpp | — | WRITE | Yes | Yes |
