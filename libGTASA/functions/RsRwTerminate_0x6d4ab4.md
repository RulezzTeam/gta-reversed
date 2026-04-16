# Function: `RsRwTerminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4ab4` |
| **Signature** | `void RsRwTerminate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6d4ab4` .. `0x6d4acb` |

## Function Metadata

**Comment:**

skeleton.cpp:671
DWARF DIE: e675d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4ab4
 * Signature: void RsRwTerminate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineStop @ 0x32c3b0 | (global)
 * CALLEE: RwEngineClose @ 0x319720 | (global)
 * CALLEE: RwEngineTerm @ 0x323aa0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skeleton.cpp:671
   DWARF DIE: e675d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RsRwTerminate(void)

{
  RwEngineStop();
  RwEngineClose();
  RwEngineTerm();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4abc` | **CALL** | `` | `(ram, 0x32c3b0, 8)` | Direct function call |
| 1 | `0x6d4ac0` | **CALL** | `` | `(ram, 0x319720, 8)` | Direct function call |
| 2 | `0x6d4ac8` | **CALL** | `` | `(ram, 0x323aa0, 8)` | Direct function call |
| 3 | `0x6d4ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4ab4 | — |
| stmt_0 | StmtNode | call | 0x6d4abc | 0 |
| expr_1 | ExprNode | None (ram, 0x32c3b0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d4ac0 | 1 |
| expr_3 | ExprNode | None (ram, 0x319720, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6d4ac8 | 2 |
| expr_5 | ExprNode | None (ram, 0x323aa0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6d4ac8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4abc | (ram, 0x32c3b0, 8)() |  | (ram, 0x32c3b0, 8) | inferred |
| 1 | 0x6d4ac0 | (ram, 0x319720, 8)() |  | (ram, 0x319720, 8) | inferred |
| 2 | 0x6d4ac8 | (ram, 0x323aa0, 8)() |  | (ram, 0x323aa0, 8) | inferred |
| 3 | 0x6d4ac8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4ab4\n0x6d4ac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4ab4 | 0x6d4ac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4ab4\n0x6d4acb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4ab4 | 0x6d4acb | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3b0, 8) |
| call_arg | callee: (ram, 0x319720, 8) |
| call_arg | callee: (ram, 0x323aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RsRwTerminate["RsRwTerminate"]
    RsRwTerminate_caller["RsRwTerminate"]
    RsRwTerminate_caller --> RsRwTerminate
    RwEngineStop_callee["RwEngineStop"]
    RsRwTerminate -->|"call"| RwEngineStop_callee
    RwEngineClose_callee["RwEngineClose"]
    RsRwTerminate -->|"call"| RwEngineClose_callee
    RwEngineTerm_callee["RwEngineTerm"]
    RsRwTerminate -->|"call"| RwEngineTerm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsRwTerminate` | `—` | `0x31e490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineStop` | `—` | `0x32c3b0` | `0x6d4abc` | No | Yes | RwEngineStop |
| `RwEngineClose` | `—` | `0x319720` | `0x6d4ac0` | No | Yes | RwEngineClose |
| `RwEngineTerm` | `—` | `0x323aa0` | `0x6d4ac8` | No | Yes | RwEngineTerm |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402f8` | — | — | DATA | No | Yes |
| `0x31e49c` | RsRwTerminate | — | COMPUTED_CALL | Yes | Yes |
| `0x87e8b8` | — | — | INDIRECTION | No | Yes |
| `0x8e9b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RsRwTerminate | — | WRITE | Yes | Yes |
