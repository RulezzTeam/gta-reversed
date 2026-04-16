# Function: `_GLOBAL__sub_I_WaterLevel.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x338590` |
| **Signature** | `void _GLOBAL__sub_I_WaterLevel.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x338590` .. `0x3385d3` |

## Function Metadata

**Comment:**

DWARF DIE: 11eb08a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x338590
 * Signature: void _GLOBAL__sub_I_WaterLevel.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 11eb08a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_WaterLevel_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&CWaterLevel::m_WaterFogCol,0xff,0xff,0xff,'\x05');
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&CWaterLevel::m_WaterFogInsideCol,0xff,0xff,0xff,'(');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3385b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000012, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x3385b0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xdbcd0c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3385d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000001a, 8), (const, 0xff, 1), (const...` | Direct function call |
| 3 | `0x3385d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3385d0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xdbcd10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x338590 | — |
| stmt_0 | StmtNode | call | 0x3385b0 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000012, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3385b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xdbcd0c, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3385d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000001a, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_6 | StmtNode | return | 0x3385d0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3385d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xdbcd10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3385b0 | (ram, 0x327980, 8)((unique, 0x10000012, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x5, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000012, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x3385b0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd0c, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xdbcd0c, 8) | inferred |
| 2 | 0x3385d0 | (ram, 0x327980, 8)((unique, 0x1000001a, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x28, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000001a, 8), (const, 0xff, 1), (con... | inferred |
| 3 | 0x3385d0 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3385d0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd10, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xdbcd10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x338590\n0x3385d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x338590 | 0x3385d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x338590\n0x3385d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x338590 | 0x3385d3 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_WaterLevel_cpp["_GLOBAL__sub_I_WaterLevel.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_WaterLevel_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_WaterLevel_cpp -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3385b0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3385d0` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d40` | — | — | DATA | No | Yes |
| `0x866c18` | — | — | INDIRECTION | No | Yes |
| `0x908948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_WaterLevel.cpp | — | WRITE | Yes | Yes |
