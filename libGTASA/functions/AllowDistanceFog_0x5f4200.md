# Function: `AllowDistanceFog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f4200` |
| **Signature** | `bool AllowDistanceFog(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5f4200` .. `0x5f4217` |

## Function Metadata

**Comment:**

Renderer.cpp:128
DWARF DIE: a7b83a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f4200
 * Signature: bool AllowDistanceFog(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Renderer.cpp:128
   DWARF DIE: a7b83a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool AllowDistanceFog(void)

{
                    /* Begin: inline int32 Get(MobileSetting setting) */
  return MobileSettings::settings[0].value != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f420c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5f4214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x5f4214` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x5f4214` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f4200 | — |
| stmt_0 | StmtNode | assignment | 0x5f420c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x5f4214 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f4214 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f4214 | 3 |
| expr_7 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f420c | (register, 0x108, 1) = int_notequal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5f4214 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x5f4214 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x5f4214 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4200\n0x5f4214"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f4200 | 0x5f4214 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4200\n0x5f4217"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f4200 | 0x5f4217 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AllowDistanceFog["AllowDistanceFog"]
    AllowDistanceFog_caller["AllowDistanceFog"]
    AllowDistanceFog_caller --> AllowDistanceFog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllowDistanceFog` | `—` | `0x321900` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d30` | — | — | DATA | No | Yes |
| `0x32190c` | AllowDistanceFog | — | COMPUTED_CALL | Yes | Yes |
| `0x8793b0` | — | — | INDIRECTION | No | Yes |
| `0x8d3100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | AllowDistanceFog | — | DATA | Yes | Yes |
