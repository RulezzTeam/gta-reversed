# Function: `AND_OnStateConflict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424e24` |
| **Signature** | `void AND_OnStateConflict(uchar * local, int localNumBytes, uchar * remote, int remoteNumBytes, uchar * * result, int * resultNumBytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x424e24` .. `0x424e2f` |

## Function Metadata

**Comment:**

ANDGameService.cpp:443
DWARF DIE: 241c51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424e24
 * Signature: void AND_OnStateConflict(uchar * local, int localNumBytes, uchar * remote, int remoteNumBytes, uchar * * result, int * resultNumBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0x9b4fb0, 8) | (global)
 * TYPE: uchar * | uchar
 * TYPE: int | int
 */

/* ANDGameService.cpp:443
   DWARF DIE: 241c51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AND_OnStateConflict(uchar *local,int localNumBytes,uchar *remote,int remoteNumBytes,
                        uchar **result,int *resultNumBytes)

{
                    /* WARNING: Could not recover jumptable at 0x00424e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*s_conflictHandler)(local,localNumBytes,remote,remoteNumBytes,result,resultNumBytes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424e2c` | **CALLIND** | `` | `(ram, 0x9b4fb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Indirect (virtual/computed) function call |
| 1 | `0x424e2c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2 | `0x424e2c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x424e2c` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |
| localNumBytes | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| remote | (register, 0x4010, 8) | ? | — | 4 | 4 | 0 |
| remoteNumBytes | (register, 0x4018, 4) | ? | — | 4 | 4 | 0 |
| result | (register, 0x4020, 8) | ? | — | 4 | 4 | 0 |
| resultNumBytes | (register, 0x4028, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| local | uchar * | 1 |
| localNumBytes | int | 1 |
| remote | uchar * | 1 |
| remoteNumBytes | int | 1 |
| result | uchar * * | 1 |
| resultNumBytes | int * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424e24 | — |
| stmt_0 | StmtNode | call | 0x424e2c | 0 |
| expr_1 | ExprNode | None (ram, 0x9b4fb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x424e2c | 1 |
| expr_3 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x424e2c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x424e2c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424e2c | (ram, 0x9b4fb0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x9b4fb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x424e2c | return  |  | (const, 0x1, 4) | inferred |
| 2 | 0x424e2c | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x4, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x4, 4) | inferred |
| 3 | 0x424e2c | (ram, 0x9b4fb0, 8) = copy((ram, 0x9b4fb0, 8)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424e24\n0x424e2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424e24 | 0x424e2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424e24\n0x424e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x424e24 | 0x424e2f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | local | uchar * |
| parameter | localNumBytes | int |
| parameter | remote | uchar * |
| parameter | remoteNumBytes | int |
| parameter | result | uchar * * |
| parameter | resultNumBytes | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x9b4fb0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AND_OnStateConflict["AND_OnStateConflict"]
    None_callee[""]
    AND_OnStateConflict --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x9b4fb0, 8)` | `—` | `(ram, 0x9b4fb0, 8)` | `0x424e2c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d5c8` | — | — | INDIRECTION | No | Yes |
| `0x8a2838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9b4000` | — | AND_OnStateConflict | — | DATA | Yes | Yes |
