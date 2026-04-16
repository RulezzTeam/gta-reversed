# Function: `OS_GamepadAccelerometer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d90c` |
| **Signature** | `void OS_GamepadAccelerometer(float * x, float * y, float * z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x41d90c` .. `0x41d92f` |

## Function Metadata

**Comment:**

ANDGamepad.cpp:159
DWARF DIE: 239bbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41d90c
 * Signature: void OS_GamepadAccelerometer(float * x, float * y, float * z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 */

/* ANDGamepad.cpp:159
   DWARF DIE: 239bbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_GamepadAccelerometer(float *x,float *y,float *z)

{
  *x = accelerometerValues[0];
  *y = accelerometerValues[1];
  *z = accelerometerValues[2];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x9b4918, 4)` | Store value to memory address |
| 1 | `0x41d918` | **INDIRECT** | `(ram, 0x9b4918, 4)` | `(ram, 0x9b4918, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41d918` | **INDIRECT** | `(ram, 0x9b491c, 4)` | `(ram, 0x9b491c, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41d918` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41d920` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0x9b491c, 4)` | Store value to memory address |
| 5 | `0x41d920` | **INDIRECT** | `(ram, 0x9b4918, 4)` | `(ram, 0x9b4918, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41d920` | **INDIRECT** | `(ram, 0x9b491c, 4)` | `(ram, 0x9b491c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41d920` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41d928` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (ram, 0x9b4920, 4)` | Store value to memory address |
| 9 | `0x41d928` | **INDIRECT** | `(ram, 0x9b4918, 4)` | `(ram, 0x9b4918, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41d928` | **INDIRECT** | `(ram, 0x9b491c, 4)` | `(ram, 0x9b491c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41d928` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41d92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x41d92c` | **COPY** | `(ram, 0x9b4918, 4)` | `(ram, 0x9b4918, 4)` | Direct copy/assignment of a value |
| 14 | `0x41d92c` | **COPY** | `(ram, 0x9b491c, 4)` | `(ram, 0x9b491c, 4)` | Direct copy/assignment of a value |
| 15 | `0x41d92c` | **COPY** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| z | (register, 0x4010, 8) | ? | — | 17 | 17 | 0 |
| x | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |
| y | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | float * | 1 |
| x | float * | 1 |
| y | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41d90c | — |
| stmt_0 | StmtNode | store | 0x41d918 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x9b4918, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41d918 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4918, 4) (ram, 0x9b4918, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41d918 | 2 |
| expr_5 | ExprNode | (ram, 0x9b491c, 4) (ram, 0x9b491c, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41d918 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4920, 4) (ram, 0x9b4920, 4), (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | store | 0x41d920 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0x9b491c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41d920 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4918, 4) (ram, 0x9b4918, 4), (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41d920 | 6 |
| expr_13 | ExprNode | (ram, 0x9b491c, 4) (ram, 0x9b491c, 4), (const, 0xc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41d920 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4920, 4) (ram, 0x9b4920, 4), (const, 0xc, 4) | — | — |
| stmt_16 | StmtNode | store | 0x41d928 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (ram, 0x9b4920, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41d928 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4918, 4) (ram, 0x9b4918, 4), (const, 0x11, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41d928 | 10 |
| expr_21 | ExprNode | (ram, 0x9b491c, 4) (ram, 0x9b491c, 4), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41d928 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4920, 4) (ram, 0x9b4920, 4), (const, 0x11, 4) | — | — |
| stmt_24 | StmtNode | return | 0x41d92c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41d92c | 13 |
| expr_27 | ExprNode | (ram, 0x9b4918, 4) (ram, 0x9b4918, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41d92c | 14 |
| expr_29 | ExprNode | (ram, 0x9b491c, 4) (ram, 0x9b491c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41d92c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4920, 4) (ram, 0x9b4920, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41d918 | *((register, 0x4000, 8)) = (ram, 0x9b4918, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x9b4918, 4) | exact |
| 1 | 0x41d918 | (ram, 0x9b4918, 4) = indirect((ram, 0x9b4918, 4), (const, 0x7, 4)) | (ram, 0x9b4918, 4) | (ram, 0x9b4918, 4), (const, 0x7, 4) | inferred |
| 2 | 0x41d918 | (ram, 0x9b491c, 4) = indirect((ram, 0x9b491c, 4), (const, 0x7, 4)) | (ram, 0x9b491c, 4) | (ram, 0x9b491c, 4), (const, 0x7, 4) | inferred |
| 3 | 0x41d918 | (ram, 0x9b4920, 4) = indirect((ram, 0x9b4920, 4), (const, 0x7, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4), (const, 0x7, 4) | inferred |
| 4 | 0x41d920 | *((register, 0x4008, 8)) = (ram, 0x9b491c, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0x9b491c, 4) | exact |
| 5 | 0x41d920 | (ram, 0x9b4918, 4) = indirect((ram, 0x9b4918, 4), (const, 0xc, 4)) | (ram, 0x9b4918, 4) | (ram, 0x9b4918, 4), (const, 0xc, 4) | inferred |
| 6 | 0x41d920 | (ram, 0x9b491c, 4) = indirect((ram, 0x9b491c, 4), (const, 0xc, 4)) | (ram, 0x9b491c, 4) | (ram, 0x9b491c, 4), (const, 0xc, 4) | inferred |
| 7 | 0x41d920 | (ram, 0x9b4920, 4) = indirect((ram, 0x9b4920, 4), (const, 0xc, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4), (const, 0xc, 4) | inferred |
| 8 | 0x41d928 | *((register, 0x4010, 8)) = (ram, 0x9b4920, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (ram, 0x9b4920, 4) | exact |
| 9 | 0x41d928 | (ram, 0x9b4918, 4) = indirect((ram, 0x9b4918, 4), (const, 0x11, 4)) | (ram, 0x9b4918, 4) | (ram, 0x9b4918, 4), (const, 0x11, 4) | inferred |
| 10 | 0x41d928 | (ram, 0x9b491c, 4) = indirect((ram, 0x9b491c, 4), (const, 0x11, 4)) | (ram, 0x9b491c, 4) | (ram, 0x9b491c, 4), (const, 0x11, 4) | inferred |
| 11 | 0x41d928 | (ram, 0x9b4920, 4) = indirect((ram, 0x9b4920, 4), (const, 0x11, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4), (const, 0x11, 4) | inferred |
| 12 | 0x41d92c | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x41d92c | (ram, 0x9b4918, 4) = copy((ram, 0x9b4918, 4)) | (ram, 0x9b4918, 4) | (ram, 0x9b4918, 4) | inferred |
| 14 | 0x41d92c | (ram, 0x9b491c, 4) = copy((ram, 0x9b491c, 4)) | (ram, 0x9b491c, 4) | (ram, 0x9b491c, 4) | inferred |
| 15 | 0x41d92c | (ram, 0x9b4920, 4) = copy((ram, 0x9b4920, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d90c\n0x41d92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d90c | 0x41d92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d90c\n0x41d92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41d90c | 0x41d92f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | float * |
| parameter | x | float * |
| parameter | y | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_GamepadAccelerometer["OS_GamepadAccelerometer"]
    OS_GamepadAccelerometer_caller["OS_GamepadAccelerometer"]
    OS_GamepadAccelerometer_caller --> OS_GamepadAccelerometer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_GamepadAccelerometer` | `—` | `0x31e330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940248` | — | — | DATA | No | Yes |
| `0x31e33c` | OS_GamepadAccelerometer | — | COMPUTED_CALL | Yes | Yes |
| `0x86cfe0` | — | — | INDIRECTION | No | Yes |
| `0x8a0fd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | OS_GamepadAccelerometer | — | DATA | Yes | Yes |
