# Function: `Init`

> **Qualified Name:** `CPointLights::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5b80` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7d5b80` .. `0x7d5bc3` |

## Function Metadata

**Comment:**

PointLights.cpp:70
DWARF DIE: 1252b62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d5b80
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* PointLights.cpp:70
   DWARF DIE: 1252b62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPointLights::Init(void)

{
                    /* Unresolved local var: Int32 C@[???] */
  memset(aCachedMapReads,0,0x180);
  memset(aCachedMapReadResults,0,0x80);
  NextCachedValue = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5b98` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x7d5b98` | **INDIRECT** | `(ram, 0xdea520, 4)` | `(ram, 0xdea520, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d5b98` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xdea320, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d5bac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 4 | `0x7d5bac` | **INDIRECT** | `(ram, 0xdea520, 4)` | `(ram, 0xdea520, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d5bac` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xdea4a0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d5bb8` | **COPY** | `(ram, 0xdea520, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7d5bc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7d5bc0` | **COPY** | `(ram, 0xdea520, 4)` | `(ram, 0xdea520, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d5b80 | — |
| stmt_0 | StmtNode | call | 0x7d5b98 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x7d5b98 | 1 |
| expr_3 | ExprNode | (ram, 0xdea520, 4) (ram, 0xdea520, 4), (const, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d5b98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xdea320, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7d5bac | 3 |
| expr_7 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x7d5bac | 4 |
| expr_9 | ExprNode | (ram, 0xdea520, 4) (ram, 0xdea520, 4), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d5bac | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xdea4a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d5bb8 | 6 |
| expr_13 | ExprNode | (ram, 0xdea520, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | return | 0x7d5bc0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d5bc0 | 8 |
| expr_17 | ExprNode | (ram, 0xdea520, 4) (ram, 0xdea520, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d5b98 | (ram, 0x31fff0, 8)((unique, 0x10000012, 8), (const, 0x0, 4), (const, 0x180, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x7d5b98 | (ram, 0xdea520, 4) = indirect((ram, 0xdea520, 4), (const, 0x10, 4)) | (ram, 0xdea520, 4) | (ram, 0xdea520, 4), (const, 0x10, 4) | inferred |
| 2 | 0x7d5b98 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xdea320, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xdea320, 8) | inferred |
| 3 | 0x7d5bac | (ram, 0x31fff0, 8)((unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (cons... | inferred |
| 4 | 0x7d5bac | (ram, 0xdea520, 4) = indirect((ram, 0xdea520, 4), (const, 0x18, 4)) | (ram, 0xdea520, 4) | (ram, 0xdea520, 4), (const, 0x18, 4) | inferred |
| 5 | 0x7d5bac | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xdea4a0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xdea4a0, 8) | inferred |
| 6 | 0x7d5bb8 | (ram, 0xdea520, 4) = copy((const, 0x0, 4)) | (ram, 0xdea520, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7d5bc0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7d5bc0 | (ram, 0xdea520, 4) = copy((ram, 0xdea520, 4)) | (ram, 0xdea520, 4) | (ram, 0xdea520, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5b80\n0x7d5bc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5b80 | 0x7d5bc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5b80\n0x7d5bc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d5b80 | 0x7d5bc3 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CPointLights` | `0x322c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7d5b98` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7d5bac` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426c8` | — | — | DATA | No | Yes |
| `0x322c3c` | CPointLights::Init | CPointLights | COMPUTED_CALL | Yes | Yes |
| `0x8866b8` | — | — | INDIRECTION | No | Yes |
| `0x90aaf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPointLights::Init | CPointLights | WRITE | Yes | Yes |

## Class Context: `CPointLights`

```mermaid
classDiagram
    class CPointLights {
        undefined ?
        GenerateLightsAffectingObject()
        RemoveLightsAffectingObject()
        RenderFogEffect()
        Init()
        AddLight()
    }
    note "No inheritance relations found"
```

