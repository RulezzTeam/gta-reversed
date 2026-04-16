# Function: `Pre_SearchLightCone`

> **Qualified Name:** `CHeli::Pre_SearchLightCone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7968a8` |
| **Signature** | `void Pre_SearchLightCone(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7968a8` .. `0x79692b` |

## Function Metadata

**Comment:**

Heli.cpp:1669
DWARF DIE: 11508d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7968a8
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void Pre_SearchLightCone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 */

/* Heli.cpp:1669
   DWARF DIE: 11508d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHeli::Pre_SearchLightCone(void)

{
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x7);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7968b8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x7968c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 2 | `0x7968d0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 3 | `0x7968dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 4 | `0x7968e8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 5 | `0x7968f4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 6 | `0x796900` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 7 | `0x79690c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8)` | Direct function call |
| 8 | `0x796918` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x7, 8)` | Direct function call |
| 9 | `0x796928` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 10 | `0x796928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7968a8 | — |
| stmt_0 | StmtNode | call | 0x7968b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7968c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7968d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7968dc | 3 |
| expr_7 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7968e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7968f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x796900 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x79690c | 7 |
| expr_15 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | call | 0x796918 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x7, 8) | — | — |
| stmt_18 | StmtNode | call | 0x796928 | 9 |
| expr_19 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x796928 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7968b8 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 1 | 0x7968c4 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 2 | 0x7968d0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 3 | 0x7968dc | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 4 | 0x7968e8 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 5 | 0x7968f4 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 6 | 0x796900 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 7 | 0x79690c | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | inferred |
| 8 | 0x796918 | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x7, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x7, 8) | inferred |
| 9 | 0x796928 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 10 | 0x796928 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7968a8\n0x796928"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7968a8 | 0x796928 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7968a8\n0x79692b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7968a8 | 0x79692b | 33 |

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
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Pre_SearchLightCone["Pre_SearchLightCone"]
    Pre_SearchLightCone_caller["Pre_SearchLightCone"]
    Pre_SearchLightCone_caller --> Pre_SearchLightCone
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Pre_SearchLightCone -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Pre_SearchLightCone` | `CHeli` | `0x324260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7968b8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7968c4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7968d0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7968dc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7968e8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7968f4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796900` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x79690c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796918` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x796928` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431e0` | — | — | DATA | No | Yes |
| `0x32426c` | CHeli::Pre_SearchLightCone | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x885320` | — | — | INDIRECTION | No | Yes |
| `0x905408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CHeli::Pre_SearchLightCone | CHeli | WRITE | Yes | Yes |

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
