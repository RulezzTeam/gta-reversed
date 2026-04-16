# Function: `Start`

> **Qualified Name:** `CCredits::Start`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c85a8` |
| **Signature** | `void Start(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCredits` |
| **Class** | `CCredits` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7c85a8` .. `0x7c85d3` |

## Function Metadata

**Comment:**

credits.cpp:42
DWARF DIE: 1216753
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c85a8
 * Qualified namespace: CCredits
 * Class / struct (namespace): CCredits
 * Signature: void Start(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* credits.cpp:42
   DWARF DIE: 1216753
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCredits::Start(void)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  bCreditsGoing = true;
  CreditsStartTime = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c85bc` | **COPY** | `(ram, 0xdc7e84, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x7c85cc` | **COPY** | `(ram, 0xdc7e88, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2 | `0x7c85d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7c85d0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x7c85d0` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 5 | `0x7c85d0` | **COPY** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c85a8 | — |
| stmt_0 | StmtNode | assignment | 0x7c85bc | 0 |
| expr_1 | ExprNode | (ram, 0xdc7e84, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c85cc | 1 |
| expr_3 | ExprNode | (ram, 0xdc7e88, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_4 | StmtNode | return | 0x7c85d0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c85d0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c85d0 | 4 |
| expr_9 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c85d0 | 5 |
| expr_11 | ExprNode | (ram, 0xdc7e88, 4) (ram, 0xdc7e88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c85bc | (ram, 0xdc7e84, 1) = copy((const, 0x1, 1)) | (ram, 0xdc7e84, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x7c85cc | (ram, 0xdc7e88, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xdc7e88, 4) | (ram, 0xcdc558, 4) | inferred |
| 2 | 0x7c85d0 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7c85d0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x7c85d0 | (ram, 0xdc7e84, 1) = copy((ram, 0xdc7e84, 1)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1) | inferred |
| 5 | 0x7c85d0 | (ram, 0xdc7e88, 4) = copy((ram, 0xdc7e88, 4)) | (ram, 0xdc7e88, 4) | (ram, 0xdc7e88, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c85a8\n0x7c85d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c85a8 | 0x7c85d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c85a8\n0x7c85d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c85a8 | 0x7c85d3 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Start["Start"]
    Start_caller["Start"]
    Start_caller --> Start
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Start` | `CCredits` | `0x324200` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431b0` | — | — | DATA | No | Yes |
| `0x32420c` | CCredits::Start | CCredits | COMPUTED_CALL | Yes | Yes |
| `0x886178` | — | — | INDIRECTION | No | Yes |
| `0x909488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCredits::Start | CCredits | DATA | Yes | Yes |

## Class Context: `CCredits`

```mermaid
classDiagram
    class CCredits {
        undefined ?
        Update()
        Start()
        Render()
        Stop()
        Render()
    }
    note "No inheritance relations found"
```

