# Function: `LoadSomeStaticSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a9bc` |
| **Signature** | `void LoadSomeStaticSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x67a9bc` .. `0x67a9f7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1781
DWARF DIE: ceaaad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67a9bc
 * Signature: void LoadSomeStaticSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* savegame_overlay.cpp:1781
   DWARF DIE: ceaaad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadSomeStaticSettings(void)

{
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CCarCtrl::CarDensityMultiplier,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CCarCtrl::bAllowEmergencyServicesToBeCreated,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CPopulation::PedDensityMultiplier,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67a9d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000001b, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x67a9d0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x95ebf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67a9e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000023, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x67a9e0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x95ebfc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67a9f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000002b, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x67a9f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x67a9f4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x98c45c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67a9bc | — |
| stmt_0 | StmtNode | call | 0x67a9d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000001b, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x67a9d0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x95ebf4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x67a9e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000023, 8), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67a9e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x95ebfc, 8) | — | — |
| stmt_8 | StmtNode | call | 0x67a9f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000002b, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | return | 0x67a9f4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67a9f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x98c45c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67a9d0 | (ram, 0x3232b0, 8)((unique, 0x1000001b, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000001b, 8), (const, 0x4, 4) | inferred |
| 1 | 0x67a9d0 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x95ebf4, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x95ebf4, 8) | inferred |
| 2 | 0x67a9e0 | (ram, 0x3232b0, 8)((unique, 0x10000023, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000023, 8), (const, 0x1, 4) | inferred |
| 3 | 0x67a9e0 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x95ebfc, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x95ebfc, 8) | inferred |
| 4 | 0x67a9f4 | (ram, 0x3232b0, 8)((unique, 0x1000002b, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000002b, 8), (const, 0x4, 4) | inferred |
| 5 | 0x67a9f4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x67a9f4 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x98c45c, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x98c45c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67a9bc\n0x67a9f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a9bc | 0x67a9f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67a9bc\n0x67a9f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67a9bc | 0x67a9f7 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSomeStaticSettings["LoadSomeStaticSettings"]
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadSomeStaticSettings -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadSomeStaticSettings -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadSomeStaticSettings -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a9d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a9e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a9f4` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c078` | — | — | INDIRECTION | No | Yes |
| `0x8df428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | LoadSomeStaticSettings | — | WRITE | Yes | Yes |
