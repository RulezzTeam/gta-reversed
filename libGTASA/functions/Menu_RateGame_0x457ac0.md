# Function: `Menu_RateGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457ac0` |
| **Signature** | `void Menu_RateGame(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x457ac0` .. `0x457af3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5949
DWARF DIE: 2d0b60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457ac0
 * Signature: void Menu_RateGame(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GermanGame @ 0x32ab80 | CLocalisation
 * CALLEE: OS_ServiceRateApp @ 0x32ed70 | (global)
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 */

/* MobileMenu.cpp:5949
   DWARF DIE: 2d0b60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_RateGame(void *data)

{
  bool8 bVar1;
  
  bVar1 = CLocalisation::GermanGame();
  if (bVar1 != '\0') {
    OS_ServiceRateApp("com.rockstargames.gtasager");
    return;
  }
  OS_ServiceRateApp("com.rockstargames.gtasa");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457ac8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ab80, 8)` | Direct function call |
| 1 | `0x457ad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x457ad0` | **CBRANCH** | `` | `(ram, 0x457ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x457ae0` | **CALL** | `` | `(ram, 0x32ed70, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 4 | `0x457ae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x457ae0` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x83aedf, 8)` | Direct copy/assignment of a value |
| 6 | `0x457af0` | **CALL** | `` | `(ram, 0x32ed70, 8), (unique, 0x10000024, 8)` | Direct function call |
| 7 | `0x457af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x457af0` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x83aefa, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 11 | 3 |
| data | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457ac0 | — |
| block_1 | BlockNode | B1 | 0x457ae4 | — |
| block_2 | BlockNode | B2 | 0x457ad4 | — |
| stmt_0 | StmtNode | call | 0x457ac8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32ab80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x457ad0 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x457ad0 | 2 |
| expr_5 | ExprNode | None (ram, 0x457ae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x457ae0 | 3 |
| expr_7 | ExprNode | None (ram, 0x32ed70, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_8 | StmtNode | return | 0x457ae0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x457ae0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x83aedf, 8) | — | — |
| stmt_12 | StmtNode | call | 0x457af0 | 6 |
| expr_13 | ExprNode | None (ram, 0x32ed70, 8), (unique, 0x10000024, 8) | — | — |
| stmt_14 | StmtNode | return | 0x457af0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x457af0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (const, 0x83aefa, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457ac8 | (register, 0x4000, 1) = (ram, 0x32ab80, 8)() | (register, 0x4000, 1) | (ram, 0x32ab80, 8) | inferred |
| 1 | 0x457ad0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x457ad0 | if ((unique, 0x31500, 1)) goto (ram, 0x457ae4, 1) |  | (ram, 0x457ae4, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x457ae0 | (ram, 0x32ed70, 8)((unique, 0x1000001c, 8)) |  | (ram, 0x32ed70, 8), (unique, 0x1000001c, 8) | inferred |
| 4 | 0x457ae0 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x457ae0 | (unique, 0x1000001c, 8) = copy((const, 0x83aedf, 8)) | (unique, 0x1000001c, 8) | (const, 0x83aedf, 8) | inferred |
| 6 | 0x457af0 | (ram, 0x32ed70, 8)((unique, 0x10000024, 8)) |  | (ram, 0x32ed70, 8), (unique, 0x10000024, 8) | inferred |
| 7 | 0x457af0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x457af0 | (unique, 0x10000024, 8) = copy((const, 0x83aefa, 8)) | (unique, 0x10000024, 8) | (const, 0x83aefa, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x457ac0\n0x457ad0"]
    BB1["Block 1\n0x457ae4\n0x457af0"]
    BB2["Block 2\n0x457ad4\n0x457ae0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457ac0 | 0x457ad0 | 0 | 2 |
| 1 | 0x457ae4 | 0x457af0 | 1 | 0 |
| 2 | 0x457ad4 | 0x457ae0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x457ac0\n0x457ad3"]
    BB1["Block 1\n0x457ad4\n0x457ae3"]
    BB2["Block 2\n0x457ae4\n0x457af3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457ac0 | 0x457ad3 | 5 |
| 1 | 0x457ad4 | 0x457ae3 | 4 |
| 2 | 0x457ae4 | 0x457af3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ab80, 8) |
| call_arg | callee: (ram, 0x32ed70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ed70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_RateGame["Menu_RateGame"]
    GermanGame_callee["GermanGame"]
    Menu_RateGame -->|"call"| GermanGame_callee
    OS_ServiceRateApp_callee["OS_ServiceRateApp"]
    Menu_RateGame -->|"call"| OS_ServiceRateApp_callee
    OS_ServiceRateApp_callee["OS_ServiceRateApp"]
    Menu_RateGame -->|"call"| OS_ServiceRateApp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GermanGame` | `CLocalisation` | `0x32ab80` | `0x457ac8` | No | Yes | GermanGame |
| `OS_ServiceRateApp` | `—` | `0x32ed70` | `0x457ae0` | No | Yes | OS_ServiceRateApp |
| `OS_ServiceRateApp` | `—` | `0x32ed70` | `0x457af0` | No | Yes | OS_ServiceRateApp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bd88` | — | — | DATA | No | Yes |
| `0x86e990` | — | — | INDIRECTION | No | Yes |
| `0x8a7a00` | — | — | DATA | No | Yes |
| `0x457b64` | MobileMenu::InitForNag | MobileMenu | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | Menu_RateGame | — | WRITE | Yes | Yes |
