# Function: `_GLOBAL__sub_I_VehicleModelInfo.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33444c` |
| **Signature** | `void _GLOBAL__sub_I_VehicleModelInfo.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x33444c` .. `0x33445b` |

## Function Metadata

**Comment:**

DWARF DIE: 81beed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33444c
 * Signature: void _GLOBAL__sub_I_VehicleModelInfo.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 81beed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_VehicleModelInfo_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CLinkedUpgradeList(CLinkedUpgradeList * this) */
  CVehicleModelInfo::ms_linkedUpgrades.m_number = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334454` | **COPY** | `(ram, 0xc8db30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x334458` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x334458` | **COPY** | `(ram, 0xc8db30, 4)` | `(ram, 0xc8db30, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33444c | — |
| stmt_0 | StmtNode | assignment | 0x334454 | 0 |
| expr_1 | ExprNode | (ram, 0xc8db30, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x334458 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x334458 | 2 |
| expr_5 | ExprNode | (ram, 0xc8db30, 4) (ram, 0xc8db30, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334454 | (ram, 0xc8db30, 4) = copy((const, 0x0, 4)) | (ram, 0xc8db30, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x334458 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x334458 | (ram, 0xc8db30, 4) = copy((ram, 0xc8db30, 4)) | (ram, 0xc8db30, 4) | (ram, 0xc8db30, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33444c\n0x334458"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33444c | 0x334458 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33444c\n0x33445b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33444c | 0x33445b | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921af8` | — | — | DATA | No | Yes |
| `0x866920` | — | — | INDIRECTION | No | Yes |
| `0x8c4ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | _GLOBAL__sub_I_VehicleModelInfo.cpp | — | DATA | Yes | Yes |
