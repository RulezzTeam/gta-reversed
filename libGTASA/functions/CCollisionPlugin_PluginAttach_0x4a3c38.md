# Function: `PluginAttach`

> **Qualified Name:** `CCollisionPlugin::PluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3c38` |
| **Signature** | `bool PluginAttach(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollisionPlugin` |
| **Class** | `CCollisionPlugin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x4a3c38` .. `0x4a3c97` |

## Function Metadata

**Comment:**

CollisionPlugin.cpp:212
DWARF DIE: 4a9ece
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3c38
 * Qualified namespace: CCollisionPlugin
 * Class / struct (namespace): CCollisionPlugin
 * Signature: bool PluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpRegisterPlugin @ 0x31d000 | (global)
 * CALLEE: RpClumpRegisterPluginStream @ 0x330400 | (global)
 */

/* CollisionPlugin.cpp:212
   DWARF DIE: 4a9ece
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollisionPlugin::PluginAttach(void)

{
  RpClumpRegisterPlugin
            (0,0x253f2fa,ClumpCollisionConstructor,ClumpCollisionDestructor,
             ClumpCollisionCopyConstructor);
  RpClumpRegisterPluginStream
            (0x253f2fa,ClumpCollisionStreamRead,ClumpCollisionStreamWrite,
             ClumpCollisionStreamGetSize);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3c64` | **CALL** | `` | `(ram, 0x31d000, 8), (const, 0x0, 4), (const, 0x253f2fa, 4), (unique, ...` | Direct function call |
| 1 | `0x4a3c64` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x4a3c2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a3c64` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x4a3c30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a3c64` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x4a3c34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a3c88` | **CALL** | `` | `(ram, 0x330400, 8), (const, 0x253f2fa, 4), (unique, 0x1000002a, 8), (...` | Direct function call |
| 5 | `0x4a3c88` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x4a3c98, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a3c88` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x4a3da8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a3c88` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x4a3dac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a3c94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x4a3c94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3c38 | — |
| stmt_0 | StmtNode | call | 0x4a3c64 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d000, 8), (const, 0x0, 4), (const, 0x253f2fa, 4), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x4a3c64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x4a3c2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3c64 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x4a3c30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a3c64 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x4a3c34, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4a3c88 | 4 |
| expr_9 | ExprNode | None (ram, 0x330400, 8), (const, 0x253f2fa, 4), (unique, 0x1000002a, 8), (uni... | — | — |
| stmt_10 | StmtNode | assignment | 0x4a3c88 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x4a3c98, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a3c88 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x4a3da8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a3c88 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x4a3dac, 8) | — | — |
| stmt_16 | StmtNode | return | 0x4a3c94 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a3c94 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3c64 | (ram, 0x31d000, 8)((const, 0x0, 4), (const, 0x253f2fa, 4), (unique, 0x10000012, 8), (unique, 0x10000022, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x31d000, 8), (const, 0x0, 4), (const, 0x253f2fa, 4), (unique... | inferred |
| 1 | 0x4a3c64 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x4a3c2c, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x4a3c2c, 8) | inferred |
| 2 | 0x4a3c64 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x4a3c30, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x4a3c30, 8) | inferred |
| 3 | 0x4a3c64 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x4a3c34, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x4a3c34, 8) | inferred |
| 4 | 0x4a3c88 | (ram, 0x330400, 8)((const, 0x253f2fa, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x330400, 8), (const, 0x253f2fa, 4), (unique, 0x1000002a, 8),... | inferred |
| 5 | 0x4a3c88 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x4a3c98, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x4a3c98, 8) | inferred |
| 6 | 0x4a3c88 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x4a3da8, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x4a3da8, 8) | inferred |
| 7 | 0x4a3c88 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x4a3dac, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x4a3dac, 8) | inferred |
| 8 | 0x4a3c94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x4a3c94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3c38\n0x4a3c94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3c38 | 0x4a3c94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3c38\n0x4a3c97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3c38 | 0x4a3c97 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d000, 8) |
| call_arg | callee: (ram, 0x330400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PluginAttach["PluginAttach"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> PluginAttach
    RpClumpRegisterPlugin_callee["RpClumpRegisterPlugin"]
    PluginAttach -->|"call"| RpClumpRegisterPlugin_callee
    RpClumpRegisterPluginStream_callee["RpClumpRegisterPluginStream"]
    PluginAttach -->|"call"| RpClumpRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `CCollisionPlugin` | `0x3311f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpRegisterPlugin` | `—` | `0x31d000` | `0x4a3c64` | No | Yes | RpClumpRegisterPlugin |
| `RpClumpRegisterPluginStream` | `—` | `0x330400` | `0x4a3c88` | No | Yes | RpClumpRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499a8` | — | — | DATA | No | Yes |
| `0x3311fc` | CCollisionPlugin::PluginAttach | CCollisionPlugin | COMPUTED_CALL | Yes | Yes |
| `0x870f48` | — | — | INDIRECTION | No | Yes |
| `0x8b1630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCollisionPlugin::PluginAttach | CCollisionPlugin | WRITE | Yes | Yes |

## Class Context: `CCollisionPlugin`

```mermaid
classDiagram
    class CCollisionPlugin {
        undefined ?
        SetModelInfo()
        PluginAttach()
        PluginAttach()
        SetModelInfo()
    }
    note "No inheritance relations found"
```

