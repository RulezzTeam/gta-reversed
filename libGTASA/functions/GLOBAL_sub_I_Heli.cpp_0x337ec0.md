# Function: `_GLOBAL__sub_I_Heli.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337ec0` |
| **Signature** | `void _GLOBAL__sub_I_Heli.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x337ec0` .. `0x337ee3` |

## Function Metadata

**Comment:**

DWARF DIE: 1150d95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337ec0
 * Signature: void _GLOBAL__sub_I_Heli.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1150d95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_Heli_cpp(void)

{
  CAutomobile::vecHunterGunPos.super_RwV3d.x = 0.0;
  CAutomobile::vecHunterGunPos.super_RwV3d.y = 4.8;
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CAutomobile::vecHunterGunPos.super_RwV3d.z = -1.3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337ed8` | **PIECE** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb8, 4), (ram, 0xdb2fb4, 4)` | Concatenate two values into a larger one |
| 1 | `0x337ed8` | **COPY** | `(ram, 0xdb2fb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x337ed8` | **COPY** | `(ram, 0xdb2fb8, 4)` | `(const, 0x4099999a, 4)` | Direct copy/assignment of a value |
| 3 | `0x337edc` | **COPY** | `(ram, 0xdb2fbc, 4)` | `(const, 0xbfa66666, 4)` | Direct copy/assignment of a value |
| 4 | `0x337ee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x337ee0` | **COPY** | `(ram, 0xdb2fb4, 8)` | `(ram, 0xdb2fb4, 8)` | Direct copy/assignment of a value |
| 6 | `0x337ee0` | **COPY** | `(ram, 0xdb2fbc, 4)` | `(ram, 0xdb2fbc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337ec0 | — |
| stmt_0 | StmtNode | assignment | 0x337ed8 | 0 |
| expr_1 | ExprNode | (ram, 0xdb2fb4, 8) (ram, 0xdb2fb8, 4), (ram, 0xdb2fb4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x337ed8 | 1 |
| expr_3 | ExprNode | (ram, 0xdb2fb4, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x337ed8 | 2 |
| expr_5 | ExprNode | (ram, 0xdb2fb8, 4) (const, 0x4099999a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x337edc | 3 |
| expr_7 | ExprNode | (ram, 0xdb2fbc, 4) (const, 0xbfa66666, 4) | — | — |
| stmt_8 | StmtNode | return | 0x337ee0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x337ee0 | 5 |
| expr_11 | ExprNode | (ram, 0xdb2fb4, 8) (ram, 0xdb2fb4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x337ee0 | 6 |
| expr_13 | ExprNode | (ram, 0xdb2fbc, 4) (ram, 0xdb2fbc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337ed8 | (ram, 0xdb2fb4, 8) = piece((ram, 0xdb2fb8, 4), (ram, 0xdb2fb4, 4)) | (ram, 0xdb2fb4, 8) | (ram, 0xdb2fb8, 4), (ram, 0xdb2fb4, 4) | inferred |
| 1 | 0x337ed8 | (ram, 0xdb2fb4, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2fb4, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x337ed8 | (ram, 0xdb2fb8, 4) = copy((const, 0x4099999a, 4)) | (ram, 0xdb2fb8, 4) | (const, 0x4099999a, 4) | inferred |
| 3 | 0x337edc | (ram, 0xdb2fbc, 4) = copy((const, 0xbfa66666, 4)) | (ram, 0xdb2fbc, 4) | (const, 0xbfa66666, 4) | inferred |
| 4 | 0x337ee0 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x337ee0 | (ram, 0xdb2fb4, 8) = copy((ram, 0xdb2fb4, 8)) | (ram, 0xdb2fb4, 8) | (ram, 0xdb2fb4, 8) | inferred |
| 6 | 0x337ee0 | (ram, 0xdb2fbc, 4) = copy((ram, 0xdb2fbc, 4)) | (ram, 0xdb2fbc, 4) | (ram, 0xdb2fbc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337ec0\n0x337ee0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337ec0 | 0x337ee0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337ec0\n0x337ee3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337ec0 | 0x337ee3 | 9 |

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
| `0x921d18` | — | — | DATA | No | Yes |
| `0x866be0` | — | — | INDIRECTION | No | Yes |
| `0x9054b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | _GLOBAL__sub_I_Heli.cpp | — | DATA | Yes | Yes |
