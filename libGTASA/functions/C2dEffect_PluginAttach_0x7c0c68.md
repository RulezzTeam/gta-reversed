# Function: `PluginAttach`

> **Qualified Name:** `C2dEffect::PluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0c68` |
| **Signature** | `bool PluginAttach(void)` |
| **Return Type** | `bool` |
| **Namespace** | `C2dEffect` |
| **Class** | `C2dEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7c0c68` .. `0x7c0ce3` |

## Function Metadata

**Comment:**

2dEffect.cpp:711
DWARF DIE: 11f1667
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0c68
 * Qualified namespace: C2dEffect
 * Class / struct (namespace): C2dEffect
 * Signature: bool PluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryRegisterPlugin @ 0x31fe20 | (global)
 * CALLEE: RpGeometryRegisterPluginStream @ 0x31fcd0 | (global)
 */

/* 2dEffect.cpp:711
   DWARF DIE: 11f1667
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool C2dEffect::PluginAttach(void)

{
                    /* Unresolved local var: int plugInSize@[???] */
  g2dEffectPluginOffset =
       RpGeometryRegisterPlugin
                 (8,0x253f2f8,RpGeometry2dEffectConstructor,RpGeometry2dEffectDestructor,
                  RpGeometry2dEffectCopy);
  RpGeometryRegisterPluginStream
            (0x253f2f8,RpGeometry2dEffectStreamRead,RpGeometry2dEffectStreamWrite,
             RpGeometry2dEffectStreamGetSize);
  return g2dEffectPluginOffset != -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0c98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x253f2f8, 4), (unique, ...` | Direct function call |
| 1 | `0x7c0c98` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c0c98` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x7c0ce4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c0c98` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x7c0cf8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c0c98` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x7c0e04, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c0cc8` | **CALL** | `` | `(ram, 0x31fcd0, 8), (const, 0x253f2f8, 4), (unique, 0x1000002a, 8), (...` | Direct function call |
| 6 | `0x7c0cc8` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(register, 0x4000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c0cc8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x7c0e18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c0cc8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x7c1348, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c0cc8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x7c134c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c0cd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdc0a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7c0ce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x7c0ce0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 13 | `0x7c0ce0` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0c68 | — |
| stmt_0 | StmtNode | call | 0x7c0c98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x253f2f8,... | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0c98 | 1 |
| expr_3 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0c98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x7c0ce4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0c98 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x7c0cf8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0c98 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x7c0e04, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7c0cc8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fcd0, 8), (const, 0x253f2f8, 4), (unique, 0x1000002a, 8), (uni... | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0cc8 | 6 |
| expr_13 | ExprNode | (ram, 0xdc0a00, 4) (register, 0x4000, 4), (const, 0x51, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0cc8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x7c0e18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0cc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x7c1348, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0cc8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x7c134c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0cd4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xdc0a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | return | 0x7c0ce0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0ce0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0ce0 | 13 |
| expr_27 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0c98 | (register, 0x4000, 4) = (ram, 0x31fe20, 8)((const, 0x8, 4), (const, 0x253f2f8, 4), (unique, 0x10000012, 8), (unique, 0x1000001a, 8), (unique, 0x10000022, 8)) | (register, 0x4000, 4) | (ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x253f2f8, 4), (unique... | inferred |
| 1 | 0x7c0c98 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x2e, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x7c0c98 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x7c0ce4, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x7c0ce4, 8) | inferred |
| 3 | 0x7c0c98 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x7c0cf8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x7c0cf8, 8) | inferred |
| 4 | 0x7c0c98 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x7c0e04, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x7c0e04, 8) | inferred |
| 5 | 0x7c0cc8 | (ram, 0x31fcd0, 8)((const, 0x253f2f8, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x31fcd0, 8), (const, 0x253f2f8, 4), (unique, 0x1000002a, 8),... | inferred |
| 6 | 0x7c0cc8 | (ram, 0xdc0a00, 4) = indirect((register, 0x4000, 4), (const, 0x51, 4)) | (ram, 0xdc0a00, 4) | (register, 0x4000, 4), (const, 0x51, 4) | inferred |
| 7 | 0x7c0cc8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x7c0e18, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x7c0e18, 8) | inferred |
| 8 | 0x7c0cc8 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x7c1348, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x7c1348, 8) | inferred |
| 9 | 0x7c0cc8 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x7c134c, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x7c134c, 8) | inferred |
| 10 | 0x7c0cd4 | (register, 0x108, 1) = int_notequal((ram, 0xdc0a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xdc0a00, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x7c0ce0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x7c0ce0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 13 | 0x7c0ce0 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0c68\n0x7c0ce0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0c68 | 0x7c0ce0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0c68\n0x7c0ce3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0c68 | 0x7c0ce3 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe20, 8) |
| call_arg | callee: (ram, 0x31fcd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PluginAttach["PluginAttach"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> PluginAttach
    RpGeometryRegisterPlugin_callee["RpGeometryRegisterPlugin"]
    PluginAttach -->|"call"| RpGeometryRegisterPlugin_callee
    RpGeometryRegisterPluginStream_callee["RpGeometryRegisterPluginStream"]
    PluginAttach -->|"call"| RpGeometryRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `C2dEffect` | `0x31b190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryRegisterPlugin` | `—` | `0x31fe20` | `0x7c0c98` | No | Yes | RpGeometryRegisterPlugin |
| `RpGeometryRegisterPluginStream` | `—` | `0x31fcd0` | `0x7c0cc8` | No | Yes | RpGeometryRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e978` | — | — | DATA | No | Yes |
| `0x31b19c` | C2dEffect::PluginAttach | C2dEffect | COMPUTED_CALL | Yes | Yes |
| `0x885fd0` | — | — | INDIRECTION | No | Yes |
| `0x908bb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | C2dEffect::PluginAttach | C2dEffect | WRITE | Yes | Yes |

## Class Context: `C2dEffect`

```mermaid
classDiagram
    class C2dEffect {
        CVector m_posn
        uint8 m_type
        anon_union_48_9_3a14e0a3_for_attr attr
        PluginAttach()
        Roadsign_GetPaletteIDFromFlags()
        Roadsign_GetNumLinesFromFlags()
        Roadsign_GetNumLettersFromFlags()
        PluginAttach()
    }
    note "No inheritance relations found"
```

