# Function: `Menu_LoadFailedOK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457934` |
| **Signature** | `void Menu_LoadFailedOK(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x457934` .. `0x45793f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5923
DWARF DIE: 2d0890
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457934
 * Signature: void Menu_LoadFailedOK(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitForSignedOut @ 0x457638 | MobileMenu
 * TYPE: void * | void
 */

/* MobileMenu.cpp:5923
   DWARF DIE: 2d0890
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Menu_LoadFailedOK(void *data)

{
  MobileMenu::InitForSignedOut(&gMobileMenu);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45793c` | **CALL** | `` | `(ram, 0x457638, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x45793c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x45793c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x457934 | — |
| stmt_0 | StmtNode | call | 0x45793c | 0 |
| expr_1 | ExprNode | None (ram, 0x457638, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x45793c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45793c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45793c | (ram, 0x457638, 8)((unique, 0x10000009, 8)) |  | (ram, 0x457638, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x45793c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x45793c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457934\n0x45793c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457934 | 0x45793c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457934\n0x45793f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457934 | 0x45793f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x457638, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_LoadFailedOK["Menu_LoadFailedOK"]
    InitForSignedOut_callee["InitForSignedOut"]
    Menu_LoadFailedOK -->|"call"| InitForSignedOut_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitForSignedOut` | `MobileMenu` | `0x457638` | `0x45793c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bc48` | — | — | DATA | No | Yes |
| `0x86e970` | — | — | INDIRECTION | No | Yes |
| `0x8a7990` | — | — | DATA | No | Yes |
| `0x457994` | MobileMenu::LoadFailed | MobileMenu | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Menu_LoadFailedOK | — | DATA | Yes | Yes |
