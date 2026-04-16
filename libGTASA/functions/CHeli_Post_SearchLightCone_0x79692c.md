# Function: `Post_SearchLightCone`

> **Qualified Name:** `CHeli::Post_SearchLightCone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79692c` |
| **Signature** | `void Post_SearchLightCone(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x79692c` .. `0x796997` |

## Function Metadata

**Comment:**

Heli.cpp:1686
DWARF DIE: 11508f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79692c
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void Post_SearchLightCone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 */

/* Heli.cpp:1686
   DWARF DIE: 11508f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHeli::Post_SearchLightCone(void)

{
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79693c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x796948` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 2 | `0x796954` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 3 | `0x796960` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 4 | `0x79696c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x796978` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 6 | `0x796984` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 7 | `0x796994` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8)` | Direct function call |
| 8 | `0x796994` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79692c | — |
| stmt_0 | StmtNode | call | 0x79693c | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | call | 0x796948 | 1 |
| expr_3 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | call | 0x796954 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_6 | StmtNode | call | 0x796960 | 3 |
| expr_7 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | call | 0x79696c | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x796978 | 5 |
| expr_11 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | call | 0x796984 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | — | — |
| stmt_14 | StmtNode | call | 0x796994 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | return | 0x796994 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79693c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 1 | 0x796948 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 2 | 0x796954 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 3 | 0x796960 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 4 | 0x79696c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 5 | 0x796978 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 6 | 0x796984 | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | inferred |
| 7 | 0x796994 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8) | inferred |
| 8 | 0x796994 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79692c\n0x796994"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79692c | 0x796994 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79692c\n0x796997"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79692c | 0x796997 | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Post_SearchLightCone["Post_SearchLightCone"]
    Post_SearchLightCone_caller["Post_SearchLightCone"]
    Post_SearchLightCone_caller --> Post_SearchLightCone
    RwRenderStateSet_callee["RwRenderStateSet"]
    Post_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Post_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Post_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Post_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Post_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Post_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Post_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Post_SearchLightCone -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Post_SearchLightCone` | `CHeli` | `0x3266c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x79693c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796948` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796954` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796960` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x79696c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796978` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796984` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796994` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944410` | — | — | DATA | No | Yes |
| `0x3266cc` | CHeli::Post_SearchLightCone | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x885328` | — | — | INDIRECTION | No | Yes |
| `0x905428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CHeli::Post_SearchLightCone | CHeli | WRITE | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
