# Function: `_GLOBAL__sub_I_boat.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337e28` |
| **Signature** | `void _GLOBAL__sub_I_boat.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x337e28` .. `0x337e4f` |

## Function Metadata

**Comment:**

DWARF DIE: 1114369
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337e28
 * Signature: void _GLOBAL__sub_I_boat.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1114369
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_boat_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.5(void) */
  fTimeMult = 1.2 / CBoat::WAKE_LIFETIME;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337e44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f99999a, 4), (ram, 0x98cf78, 4)` | Floating-point division |
| 1 | `0x337e48` | **COPY** | `(ram, 0xda279c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x337e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x337e4c` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 4 | `0x337e4c` | **COPY** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337e28 | — |
| stmt_0 | StmtNode | assignment | 0x337e44 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3f99999a, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x337e48 | 1 |
| expr_3 | ExprNode | (ram, 0xda279c, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | return | 0x337e4c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x337e4c | 3 |
| expr_7 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x337e4c | 4 |
| expr_9 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337e44 | (register, 0x5000, 4) = float_div((const, 0x3f99999a, 4), (ram, 0x98cf78, 4)) | (register, 0x5000, 4) | (const, 0x3f99999a, 4), (ram, 0x98cf78, 4) | inferred |
| 1 | 0x337e48 | (ram, 0xda279c, 4) = copy((register, 0x5000, 4)) | (ram, 0xda279c, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x337e4c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x337e4c | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 4 | 0x337e4c | (ram, 0xda279c, 4) = copy((ram, 0xda279c, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337e28\n0x337e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337e28 | 0x337e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337e28\n0x337e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337e28 | 0x337e4f | 10 |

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
| `0x921d00` | — | — | DATA | No | Yes |
| `0x866bc8` | — | — | INDIRECTION | No | Yes |
| `0x904718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | _GLOBAL__sub_I_boat.cpp | — | DATA | Yes | Yes |
