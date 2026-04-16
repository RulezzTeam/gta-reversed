# Function: `OnSelectKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457c50` |
| **Signature** | `void OnSelectKey(SelectScreen * screen, int32 data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x457c50` .. `0x457c5f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2260
DWARF DIE: 2da528
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457c50
 * Signature: void OnSelectKey(SelectScreen * screen, int32 data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:2260
   DWARF DIE: 2da528
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OnSelectKey(SelectScreen *screen,int32 data)

{
  bInputDialogActive = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457c58` | **COPY** | `(ram, 0x9be8d8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x457c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x457c5c` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 4) | ? | — | — | — | — |
| screen | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | typedef int32 sdword | 1 |
| screen | SelectScreen * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457c50 | — |
| stmt_0 | StmtNode | assignment | 0x457c58 | 0 |
| expr_1 | ExprNode | (ram, 0x9be8d8, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | return | 0x457c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x457c5c | 2 |
| expr_5 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457c58 | (ram, 0x9be8d8, 1) = copy((const, 0x1, 1)) | (ram, 0x9be8d8, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x457c5c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x457c5c | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457c50\n0x457c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457c50 | 0x457c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457c50\n0x457c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457c50 | 0x457c5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | typedef int32 sdword |
| parameter | screen | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e9a8` | — | — | INDIRECTION | No | Yes |
| `0x8a8470` | — | — | DATA | No | Yes |
| `0x45facc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | DATA | No | Yes |
| `0x45dc68` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9be000` | — | OnSelectKey | — | DATA | Yes | Yes |
