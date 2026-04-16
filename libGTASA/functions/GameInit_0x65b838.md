# Function: `GameInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b838` |
| **Signature** | `void GameInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x65b838` .. `0x65b85b` |

## Function Metadata

**Comment:**

Init_overlay.cpp:424
DWARF DIE: c2eb11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65b838
 * Signature: void GameInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsRwInitialize @ 0x32db50 | (global)
 * CALLEE: InitialiseRenderWare @ 0x65b668 | CGame
 * CALLEE: RsTimer @ 0x328390 | (global)
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Init_overlay.cpp:424
   DWARF DIE: c2eb11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void GameInit(void)

{
  RwBool RVar1;
  RwUInt32 __seed;
  
                    /* Begin: inline RwBool Initialise3D(void * param) */
  RVar1 = RsRwInitialize((void *)0x0);
  if (RVar1 != 0) {
    CGame::InitialiseRenderWare();
  }
  __seed = RsTimer();
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
  srand(__seed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65b844` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db50, 8), (const, 0x0, 8)` | Direct function call |
| 1 | `0x65b848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x65b848` | **CBRANCH** | `` | `(ram, 0x65b850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x65b84c` | **CALL** | `` | `(ram, 0x65b668, 8)` | Direct function call |
| 4 | `0x65b850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 5 | `0x65b858` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x65b858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 9 | 10 | 1 |
| __seed | (register, 0x4000, 4) | ? | — | 15 | 23 | 8 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65b838 | — |
| block_1 | BlockNode | B1 | 0x65b84c | — |
| block_2 | BlockNode | B2 | 0x65b850 | — |
| stmt_0 | StmtNode | call | 0x65b844 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32db50, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65b848 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x65b848 | 2 |
| expr_5 | ExprNode | None (ram, 0x65b850, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x65b84c | 3 |
| expr_7 | ExprNode | None (ram, 0x65b668, 8) | — | — |
| stmt_8 | StmtNode | call | 0x65b850 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_10 | StmtNode | call | 0x65b858 | 5 |
| expr_11 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x65b858 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65b844 | (register, 0x4000, 4) = (ram, 0x32db50, 8)((const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x32db50, 8), (const, 0x0, 8) | inferred |
| 1 | 0x65b848 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x65b848 | if ((unique, 0x31500, 1)) goto (ram, 0x65b850, 1) |  | (ram, 0x65b850, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x65b84c | (ram, 0x65b668, 8)() |  | (ram, 0x65b668, 8) | inferred |
| 4 | 0x65b850 | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 5 | 0x65b858 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x65b858 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65b838\n0x65b848"]
    BB1["Block 1\n0x65b84c\n0x65b84c"]
    BB2["Block 2\n0x65b850\n0x65b858"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b838 | 0x65b848 | 0 | 2 |
| 1 | 0x65b84c | 0x65b84c | 1 | 1 |
| 2 | 0x65b850 | 0x65b858 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65b838\n0x65b84b"]
    BB1["Block 1\n0x65b84c\n0x65b84f"]
    BB2["Block 2\n0x65b850\n0x65b85b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65b838 | 0x65b84b | 5 |
| 1 | 0x65b84c | 0x65b84f | 1 |
| 2 | 0x65b850 | 0x65b85b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32db50, 8) |
| call_arg | callee: (ram, 0x65b668, 8) |
| call_arg | callee: (ram, 0x328390, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GameInit["GameInit"]
    RsRwInitialize_callee["RsRwInitialize"]
    GameInit -->|"call"| RsRwInitialize_callee
    InitialiseRenderWare_callee["InitialiseRenderWare"]
    GameInit -->|"call"| InitialiseRenderWare_callee
    RsTimer_callee["RsTimer"]
    GameInit -->|"call"| RsTimer_callee
    srand_callee["srand"]
    GameInit -->|"call"| srand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsRwInitialize` | `—` | `0x32db50` | `0x65b844` | No | Yes | RsRwInitialize |
| `InitialiseRenderWare` | `CGame` | `0x65b668` | `0x65b84c` | No | No |  |
| `RsTimer` | `—` | `0x328390` | `0x65b850` | No | Yes | RsTimer |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x65b858` | No | Yes | srand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b628` | — | — | INDIRECTION | No | Yes |
| `0x8dc778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | GameInit | — | WRITE | Yes | Yes |
