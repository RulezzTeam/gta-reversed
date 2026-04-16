# Function: `DefinedState2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4fb0` |
| **Signature** | `void DefinedState2d(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x7f4fb0` .. `0x7f5063` |

## Function Metadata

**Comment:**

handy.cpp:144
DWARF DIE: 12cc3f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4fb0
 * Signature: void DefinedState2d(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* handy.cpp:144
   DWARF DIE: 12cc3f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DefinedState2d(void)

{
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTUREPERSPECTIVE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEBORDERCOLOR,(void *)0xff000000);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4fc0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x7f4fcc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8)` | Direct function call |
| 2 | `0x7f4fd8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 3 | `0x7f4fe4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 4 | `0x7f4ff0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8)` | Direct function call |
| 5 | `0x7f4ffc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 6 | `0x7f5008` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 7 | `0x7f5014` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 8 | `0x7f5020` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 9 | `0x7f502c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8)` | Direct function call |
| 10 | `0x7f5038` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 11 | `0x7f5044` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 12 | `0x7f5050` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 13 | `0x7f5060` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8)` | Direct function call |
| 14 | `0x7f5060` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4fb0 | — |
| stmt_0 | StmtNode | call | 0x7f4fc0 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7f4fcc | 1 |
| expr_3 | ExprNode | None (ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f4fd8 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7f4fe4 | 3 |
| expr_7 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7f4ff0 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7f4ffc | 5 |
| expr_11 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7f5008 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7f5014 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7f5020 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7f502c | 9 |
| expr_19 | ExprNode | None (ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7f5038 | 10 |
| expr_21 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7f5044 | 11 |
| expr_23 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7f5050 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7f5060 | 13 |
| expr_27 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7f5060 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4fc0 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | inferred |
| 1 | 0x7f4fcc | (ram, 0x321f40, 8)((const, 0x5, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8) | inferred |
| 2 | 0x7f4fd8 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 3 | 0x7f4fe4 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 4 | 0x7f4ff0 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | inferred |
| 5 | 0x7f4ffc | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 6 | 0x7f5008 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 7 | 0x7f5014 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 8 | 0x7f5020 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 9 | 0x7f502c | (ram, 0x321f40, 8)((const, 0xd, 4), (const, 0xff000000, 8)) |  | (ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8) | inferred |
| 10 | 0x7f5038 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 11 | 0x7f5044 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 12 | 0x7f5050 | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | inferred |
| 13 | 0x7f5060 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8) | inferred |
| 14 | 0x7f5060 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4fb0\n0x7f5060"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4fb0 | 0x7f5060 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4fb0\n0x7f5063"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4fb0 | 0x7f5063 | 45 |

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
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DefinedState2d["DefinedState2d"]
    DefinedState2d_caller["DefinedState2d"]
    DefinedState2d_caller --> DefinedState2d
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DefinedState2d -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DefinedState2d` | `—` | `0x32dcd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4fc0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4fcc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4fd8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4fe4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4ff0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f4ffc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f5008` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f5014` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f5020` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f502c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f5038` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f5044` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f5050` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f5060` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f18` | — | — | DATA | No | Yes |
| `0x32dcdc` | DefinedState2d | — | COMPUTED_CALL | Yes | Yes |
| `0x887178` | — | — | INDIRECTION | No | Yes |
| `0x90dbf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | DefinedState2d | — | WRITE | Yes | Yes |
