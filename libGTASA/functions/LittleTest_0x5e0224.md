# Function: `LittleTest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0224` |
| **Signature** | `void LittleTest(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5e0224` .. `0x5e0237` |

## Function Metadata

**Comment:**

Pad.cpp:4379
DWARF DIE: a03748
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0224
 * Signature: void LittleTest(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Pad.cpp:4379
   DWARF DIE: a03748
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LittleTest(void)

{
  LittleTest::Cunt = LittleTest::Cunt + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e022c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2cf4, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x5e0230` | **COPY** | `(ram, 0xcc2cf4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2 | `0x5e0234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x5e0234` | **COPY** | `(ram, 0xcc2cf4, 4)` | `(ram, 0xcc2cf4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0224 | — |
| stmt_0 | StmtNode | assignment | 0x5e022c | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2cf4, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0230 | 1 |
| expr_3 | ExprNode | (ram, 0xcc2cf4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_4 | StmtNode | return | 0x5e0234 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e0234 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2cf4, 4) (ram, 0xcc2cf4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e022c | (unique, 0x22f00, 4) = (ram, 0xcc2cf4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2cf4, 4), (const, 0x1, 4) | exact |
| 1 | 0x5e0230 | (ram, 0xcc2cf4, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xcc2cf4, 4) | (unique, 0x22f00, 4) | inferred |
| 2 | 0x5e0234 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x5e0234 | (ram, 0xcc2cf4, 4) = copy((ram, 0xcc2cf4, 4)) | (ram, 0xcc2cf4, 4) | (ram, 0xcc2cf4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0224\n0x5e0234"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0224 | 0x5e0234 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0224\n0x5e0237"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0224 | 0x5e0237 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LittleTest["LittleTest"]
    LittleTest_caller["LittleTest"]
    LittleTest_caller --> LittleTest
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402f0` | — | — | DATA | No | Yes |
| `0x31e48c` | LittleTest | — | COMPUTED_CALL | Yes | Yes |
| `0x878d30` | — | — | INDIRECTION | No | Yes |
| `0x8d1538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xcc2000` | — | LittleTest | — | DATA | Yes | Yes |
