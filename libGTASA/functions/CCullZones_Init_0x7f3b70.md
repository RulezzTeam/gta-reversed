# Function: `Init`

> **Qualified Name:** `CCullZones::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3b70` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f3b70` .. `0x7f3b97` |

## Function Metadata

**Comment:**

zonecull.cpp:59
DWARF DIE: 12c5728
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f3b70
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zonecull.cpp:59
   DWARF DIE: 12c5728
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCullZones::Init(void)

{
  NumAttributeZones = 0;
  CurrentFlags_Player = 0;
  CurrentFlags_Camera = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3b88` | **COPY** | `(ram, 0xe21960, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7f3b8c` | **COPY** | `(ram, 0xe21970, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7f3b90` | **COPY** | `(ram, 0xe2196c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7f3b94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7f3b94` | **COPY** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4)` | Direct copy/assignment of a value |
| 5 | `0x7f3b94` | **COPY** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4)` | Direct copy/assignment of a value |
| 6 | `0x7f3b94` | **COPY** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f3b70 | — |
| stmt_0 | StmtNode | assignment | 0x7f3b88 | 0 |
| expr_1 | ExprNode | (ram, 0xe21960, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f3b8c | 1 |
| expr_3 | ExprNode | (ram, 0xe21970, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f3b90 | 2 |
| expr_5 | ExprNode | (ram, 0xe2196c, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x7f3b94 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f3b94 | 4 |
| expr_9 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f3b94 | 5 |
| expr_11 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f3b94 | 6 |
| expr_13 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f3b88 | (ram, 0xe21960, 4) = copy((const, 0x0, 4)) | (ram, 0xe21960, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7f3b8c | (ram, 0xe21970, 4) = copy((const, 0x0, 4)) | (ram, 0xe21970, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7f3b90 | (ram, 0xe2196c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2196c, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7f3b94 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7f3b94 | (ram, 0xe21960, 4) = copy((ram, 0xe21960, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4) | inferred |
| 5 | 0x7f3b94 | (ram, 0xe2196c, 4) = copy((ram, 0xe2196c, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4) | inferred |
| 6 | 0x7f3b94 | (ram, 0xe21970, 4) = copy((ram, 0xe21970, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3b70\n0x7f3b94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3b70 | 0x7f3b94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3b70\n0x7f3b97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f3b70 | 0x7f3b97 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCullZones` | `0x32e7a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948480` | — | — | DATA | No | Yes |
| `0x32e7ac` | CCullZones::Init | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x887058` | — | — | INDIRECTION | No | Yes |
| `0x90d840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCullZones::Init | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

