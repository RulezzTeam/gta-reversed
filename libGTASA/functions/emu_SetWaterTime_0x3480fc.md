# Function: `emu_SetWaterTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3480fc` |
| **Signature** | `void emu_SetWaterTime(float val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3480fc` .. `0x34811f` |

## Function Metadata

**Comment:**

EmuCustomShader.cpp:58
DWARF DIE: 36440
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3480fc
 * Signature: void emu_SetWaterTime(float val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* EmuCustomShader.cpp:58
   DWARF DIE: 36440
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetWaterTime(float val)

{
                    /* Unresolved local var: float waterAlphaDist@[???]
                       Unresolved local var: float waterSpecMult@[???] */
  waterVars.field_0.arr[0] = SUB164((float16)val,0);
  waterVars.field_0._4_8_ = 0x3f2666663c360b61;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3480fc` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x348114` | **COPY** | `(ram, 0x952124, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x348114` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x348118` | **COPY** | `(ram, 0x952128, 8)` | `(const, 0x3f2666663c360b61, 8)` | Direct copy/assignment of a value |
| 4 | `0x34811c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x34811c` | **COPY** | `(ram, 0x952124, 4)` | `(ram, 0x952124, 4)` | Direct copy/assignment of a value |
| 6 | `0x34811c` | **COPY** | `(ram, 0x952128, 8)` | `(ram, 0x952128, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (VARIABLE, 0x0, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3480fc | — |
| stmt_0 | StmtNode | assignment | 0x3480fc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x348114 | 1 |
| expr_3 | ExprNode | (ram, 0x952124, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x348114 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x348118 | 3 |
| expr_7 | ExprNode | (ram, 0x952128, 8) (const, 0x3f2666663c360b61, 8) | — | — |
| stmt_8 | StmtNode | return | 0x34811c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34811c | 5 |
| expr_11 | ExprNode | (ram, 0x952124, 4) (ram, 0x952124, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34811c | 6 |
| expr_13 | ExprNode | (ram, 0x952128, 8) (ram, 0x952128, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3480fc | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x348114 | (ram, 0x952124, 4) = copy((register, 0x5000, 4)) | (ram, 0x952124, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x348114 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x348118 | (ram, 0x952128, 8) = copy((const, 0x3f2666663c360b61, 8)) | (ram, 0x952128, 8) | (const, 0x3f2666663c360b61, 8) | inferred |
| 4 | 0x34811c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x34811c | (ram, 0x952124, 4) = copy((ram, 0x952124, 4)) | (ram, 0x952124, 4) | (ram, 0x952124, 4) | inferred |
| 6 | 0x34811c | (ram, 0x952128, 8) = copy((ram, 0x952128, 8)) | (ram, 0x952128, 8) | (ram, 0x952128, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3480fc\n0x34811c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3480fc | 0x34811c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3480fc\n0x34811f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3480fc | 0x34811f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetWaterTime["emu_SetWaterTime"]
    emu_SetWaterTime_caller["emu_SetWaterTime"]
    emu_SetWaterTime_caller --> emu_SetWaterTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetWaterTime` | `—` | `0x3208b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941508` | — | — | DATA | No | Yes |
| `0x3208bc` | emu_SetWaterTime | — | COMPUTED_CALL | Yes | Yes |
| `0x867218` | — | — | INDIRECTION | No | Yes |
| `0x8891a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_SetWaterTime | — | DATA | Yes | Yes |
