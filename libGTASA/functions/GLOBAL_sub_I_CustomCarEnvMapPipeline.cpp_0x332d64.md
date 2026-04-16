# Function: `_GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332d64` |
| **Signature** | `void _GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x332d64` .. `0x332ddf` |

## Function Metadata

**Comment:**

DWARF DIE: 45d58f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332d64
 * Signature: void _GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 45d58f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_CustomCarEnvMapPipeline_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332d84` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x332d84` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9eabf8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x332da0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 3 | `0x332da0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x9eabfc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x332dbc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (const...` | Direct function call |
| 5 | `0x332dbc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x9eac00, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x332ddc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 7 | `0x332ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x332ddc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x9eac04, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x332d64 | — |
| stmt_0 | StmtNode | call | 0x332d84 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x332d84 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9eabf8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x332da0 | 2 |
| expr_5 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x332da0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x9eabfc, 8) | — | — |
| stmt_8 | StmtNode | call | 0x332dbc | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x332dbc | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x9eac00, 8) | — | — |
| stmt_12 | StmtNode | call | 0x332ddc | 6 |
| expr_13 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_14 | StmtNode | return | 0x332ddc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x332ddc | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x9eac04, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332d84 | (ram, 0x327980, 8)((unique, 0x10000024, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x332d84 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9eabf8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9eabf8, 8) | inferred |
| 2 | 0x332da0 | (ram, 0x327980, 8)((unique, 0x1000002c, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (con... | inferred |
| 3 | 0x332da0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x9eabfc, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x9eabfc, 8) | inferred |
| 4 | 0x332dbc | (ram, 0x327980, 8)((unique, 0x10000034, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (con... | inferred |
| 5 | 0x332dbc | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac00, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x9eac00, 8) | inferred |
| 6 | 0x332ddc | (ram, 0x327980, 8)((unique, 0x1000003c, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (con... | inferred |
| 7 | 0x332ddc | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x332ddc | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac04, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x9eac04, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332d64\n0x332ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332d64 | 0x332ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332d64\n0x332ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332d64 | 0x332ddf | 31 |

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
    _GLOBAL__sub_I_CustomCarEnvMapPipeline_cpp["_GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_CustomCarEnvMapPipeline_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_CustomCarEnvMapPipeline_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_CustomCarEnvMapPipeline_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_CustomCarEnvMapPipeline_cpp -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x332d84` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x332da0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x332dbc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x332ddc` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a08` | — | — | DATA | No | Yes |
| `0x8667e0` | — | — | INDIRECTION | No | Yes |
| `0x8af2a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp | — | WRITE | Yes | Yes |
