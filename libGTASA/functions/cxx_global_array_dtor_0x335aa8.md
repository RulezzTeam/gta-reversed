# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335aa8` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x335aa8` .. `0x335ad3` |

## Function Metadata

**Comment:**

World.cpp:84
DWARF DIE: acbbf2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335aa8
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPlayerPedData @ 0x331100 | CPlayerPedData
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:84
   DWARF DIE: acbbf2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
                    /* Begin: inline void ~CPlayerInfo(CPlayerInfo * this) */
  CPlayerPedData::~CPlayerPedData(&CWorld::Players[1].PlayerPedData);
  CPlayerPedData::~CPlayerPedData(&CWorld::Players[0].PlayerPedData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335ac0` | **CALL** | `` | `(ram, 0x331100, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 1 | `0x335ac0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335ac0` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x335ac0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x335ad0` | **CALL** | `` | `(ram, 0x331100, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 5 | `0x335ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x335ad0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x335ad0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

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

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335aa8 | — |
| stmt_0 | StmtNode | call | 0x335ac0 | 0 |
| expr_1 | ExprNode | None (ram, 0x331100, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335ac0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x335ac0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x335ac0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x335ad0 | 4 |
| expr_9 | ExprNode | None (ram, 0x331100, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | return | 0x335ad0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x335ad0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x335ad0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335ac0 | (ram, 0x331100, 8)((unique, 0x1000002a, 8)) |  | (ram, 0x331100, 8), (unique, 0x1000002a, 8) | inferred |
| 1 | 0x335ac0 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 2 | 0x335ac0 | (unique, 0x10000032, 8) = ptradd((unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 3 | 0x335ac0 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 4 | 0x335ad0 | (ram, 0x331100, 8)((unique, 0x1000001a, 8)) |  | (ram, 0x331100, 8), (unique, 0x1000001a, 8) | inferred |
| 5 | 0x335ad0 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x335ad0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 7 | 0x335ad0 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335aa8\n0x335ad0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335aa8 | 0x335ad0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335aa8\n0x335ad3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335aa8 | 0x335ad3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331100, 8) |
| call_arg | callee: (ram, 0x331100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CPlayerPedData_callee["~CPlayerPedData"]
    __cxx_global_array_dtor -->|"call"| _CPlayerPedData_callee
    _CPlayerPedData_callee["~CPlayerPedData"]
    __cxx_global_array_dtor -->|"call"| _CPlayerPedData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPlayerPedData` | `CPlayerPedData` | `0x331100` | `0x335ac0` | No | Yes | ~CPlayerPedData |
| `~CPlayerPedData` | `CPlayerPedData` | `0x331100` | `0x335ad0` | No | Yes | ~CPlayerPedData |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8669f8` | — | — | INDIRECTION | No | Yes |
| `0x8d4f50` | — | — | DATA | No | Yes |
| `0x335be4` | _GLOBAL__sub_I_World.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
