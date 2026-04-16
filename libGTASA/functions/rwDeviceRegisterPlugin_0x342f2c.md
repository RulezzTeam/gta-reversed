# Function: `_rwDeviceRegisterPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342f2c` |
| **Signature** | `RwBool _rwDeviceRegisterPlugin(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x342f2c` .. `0x342f6f` |

## Function Metadata

**Comment:**

bawines2.cpp:130
DWARF DIE: 26a35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342f2c
 * Signature: RwBool _rwDeviceRegisterPlugin(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterRegisterPlugin @ 0x32a7b0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bawines2.cpp:130
   DWARF DIE: 26a35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwDeviceRegisterPlugin(void)

{
  RasterExtOffset =
       RwRasterRegisterPlugin
                 (0x28,0x40c,_rwGLRasterContextCtor,(RwPluginObjectDestructor)0x0,
                  (RwPluginObjectCopy)0x0);
  return (uint)RasterExtOffset >> 0x1f ^ 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342f4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a7b0, 8), (const, 0x28, 4), (const, 0x40c, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x342f4c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x342f4c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x342f70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x342f58` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000011, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x342f58` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x342f5c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 6 | `0x342f60` | **COPY** | `(ram, 0x990108, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x342f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x342f6c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3f800, 4)` | Direct copy/assignment of a value |
| 9 | `0x342f6c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342f2c | — |
| stmt_0 | StmtNode | call | 0x342f4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32a7b0, 8), (const, 0x28, 4), (const, 0x40c, 4)... | — | — |
| stmt_2 | StmtNode | assignment | 0x342f4c | 1 |
| expr_3 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x342f4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x342f70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x342f58 | 3 |
| expr_7 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000011, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x342f58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x342f5c | 5 |
| expr_11 | ExprNode | (unique, 0x3f800, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x342f60 | 6 |
| expr_13 | ExprNode | (ram, 0x990108, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x342f6c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x342f6c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x3f800, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x342f6c | 9 |
| expr_19 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342f4c | (register, 0x4000, 4) = (ram, 0x32a7b0, 8)((const, 0x28, 4), (const, 0x40c, 4), (unique, 0x10000009, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x32a7b0, 8), (const, 0x28, 4), (const, 0x40c, 4), (unique, 0... | inferred |
| 1 | 0x342f4c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x14, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x14, 4) | inferred |
| 2 | 0x342f4c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x342f70, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x342f70, 8) | inferred |
| 3 | 0x342f58 | (unique, 0x50c00, 4) = int_right((unique, 0x10000011, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000011, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x342f58 | (unique, 0x10000011, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000011, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x342f5c | (unique, 0x3f800, 4) = int_xor((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 6 | 0x342f60 | (ram, 0x990108, 4) = copy((register, 0x4000, 4)) | (ram, 0x990108, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x342f6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x342f6c | (register, 0x4000, 4) = copy((unique, 0x3f800, 4)) | (register, 0x4000, 4) | (unique, 0x3f800, 4) | inferred |
| 9 | 0x342f6c | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342f2c\n0x342f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342f2c | 0x342f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342f2c\n0x342f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342f2c | 0x342f6f | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a7b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwDeviceRegisterPlugin["_rwDeviceRegisterPlugin"]
    _rwDeviceRegisterPlugin_caller["_rwDeviceRegisterPlugin"]
    _rwDeviceRegisterPlugin_caller --> _rwDeviceRegisterPlugin
    RwRasterRegisterPlugin_callee["RwRasterRegisterPlugin"]
    _rwDeviceRegisterPlugin -->|"call"| RwRasterRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwDeviceRegisterPlugin` | `—` | `0x32f230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterRegisterPlugin` | `—` | `0x32a7b0` | `0x342f4c` | No | Yes | RwRasterRegisterPlugin |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489c8` | — | — | DATA | No | Yes |
| `0x32f23c` | _rwDeviceRegisterPlugin | — | COMPUTED_CALL | Yes | Yes |
| `0x867098` | — | — | INDIRECTION | No | Yes |
| `0x888bc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rwDeviceRegisterPlugin | — | WRITE | Yes | Yes |
