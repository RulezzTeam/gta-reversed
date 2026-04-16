# Function: `Menu_DontRetryMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457820` |
| **Signature** | `void Menu_DontRetryMission(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x457820` .. `0x45782f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5908
DWARF DIE: 2d05cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457820
 * Signature: void Menu_DontRetryMission(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* MobileMenu.cpp:5908
   DWARF DIE: 2d05cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Menu_DontRetryMission(void *data)

{
  AllowMissionReplay = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457828` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x45782c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x45782c` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457820 | — |
| stmt_0 | StmtNode | assignment | 0x457828 | 0 |
| expr_1 | ExprNode | (ram, 0xe2d608, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x45782c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45782c | 2 |
| expr_5 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457828 | (ram, 0xe2d608, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d608, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x45782c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x45782c | (ram, 0xe2d608, 4) = copy((ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457820\n0x45782c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457820 | 0x45782c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457820\n0x45782f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457820 | 0x45782f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950608` | — | — | DATA | No | Yes |
| `0x86e960` | — | — | INDIRECTION | No | Yes |
| `0x8a7958` | — | — | DATA | No | Yes |
| `0x457894` | MobileMenu::InitForRetry | MobileMenu | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Menu_DontRetryMission | — | DATA | Yes | Yes |
