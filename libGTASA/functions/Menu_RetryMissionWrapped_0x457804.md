# Function: `Menu_RetryMissionWrapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457804` |
| **Signature** | `void Menu_RetryMissionWrapped(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x457804` .. `0x45781f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5903
DWARF DIE: 2d05a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457804
 * Signature: void Menu_RetryMissionWrapped(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_DrawLoadScreen @ 0x327540 | (global)
 * CALLEE: Menu_RetryMission @ 0x326a90 | (global)
 * TYPE: void * | void
 */

/* MobileMenu.cpp:5903
   DWARF DIE: 2d05a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_RetryMissionWrapped(void *data)

{
  Menu_DrawLoadScreen(false,0x1e);
  Menu_RetryMission();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457814` | **CALL** | `` | `(ram, 0x327540, 8), (const, 0x0, 1), (const, 0x1e, 4)` | Direct function call |
| 1 | `0x45781c` | **CALL** | `` | `(ram, 0x326a90, 8)` | Direct function call |
| 2 | `0x45781c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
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
| block_0 | BlockNode | B0 | 0x457804 | — |
| stmt_0 | StmtNode | call | 0x457814 | 0 |
| expr_1 | ExprNode | None (ram, 0x327540, 8), (const, 0x0, 1), (const, 0x1e, 4) | — | — |
| stmt_2 | StmtNode | call | 0x45781c | 1 |
| expr_3 | ExprNode | None (ram, 0x326a90, 8) | — | — |
| stmt_4 | StmtNode | return | 0x45781c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457814 | (ram, 0x327540, 8)((const, 0x0, 1), (const, 0x1e, 4)) |  | (ram, 0x327540, 8), (const, 0x0, 1), (const, 0x1e, 4) | inferred |
| 1 | 0x45781c | (ram, 0x326a90, 8)() |  | (ram, 0x326a90, 8) | inferred |
| 2 | 0x45781c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457804\n0x45781c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457804 | 0x45781c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457804\n0x45781f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457804 | 0x45781f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327540, 8) |
| call_arg | callee: (ram, 0x326a90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_RetryMissionWrapped["Menu_RetryMissionWrapped"]
    Menu_DrawLoadScreen_callee["Menu_DrawLoadScreen"]
    Menu_RetryMissionWrapped -->|"call"| Menu_DrawLoadScreen_callee
    Menu_RetryMission_callee["Menu_RetryMission"]
    Menu_RetryMissionWrapped -->|"call"| Menu_RetryMission_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_DrawLoadScreen` | `—` | `0x327540` | `0x457814` | No | Yes | Menu_DrawLoadScreen |
| `Menu_RetryMission` | `—` | `0x326a90` | `0x45781c` | No | Yes | Menu_RetryMission |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d030` | — | — | DATA | No | Yes |
| `0x86e958` | — | — | INDIRECTION | No | Yes |
| `0x8a7938` | — | — | DATA | No | Yes |
| `0x45788c` | MobileMenu::InitForRetry | MobileMenu | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | Menu_RetryMissionWrapped | — | WRITE | Yes | Yes |
