# Function: `Display`

> **Qualified Name:** `CPlaceName::Display`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604b78` |
| **Signature** | `void Display(CPlaceName * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceName` |
| **Class** | `CPlaceName` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x604b78` .. `0x604b97` |

## Function Metadata

**Comment:**

user.cpp:163
DWARF DIE: ab4d32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Display(CPlaceName * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604b78
 * Qualified namespace: CPlaceName
 * Class / struct (namespace): CPlaceName
 * Signature: void Display(CPlaceName * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTranslatedName @ 0x321a20 | CZone
 * CALLEE: SetZoneName @ 0x319ac0 | CHud
 * TYPE: CPlaceName * | CPlaceName
 * TYPE: GxtChar * | GxtChar
 */

/* user.cpp:163
   DWARF DIE: ab4d32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Display(CPlaceName * this) */

void __thiscall CPlaceName::Display(CPlaceName *this)

{
  GxtChar *pZoneName;
  
                    /* Unresolved local var: GxtChar * DisplayName@[???] */
  pZoneName = (GxtChar *)0x0;
  if (this->pNavZone != (CZone *)0x0) {
    pZoneName = CZone::GetTranslatedName(this->pNavZone);
  }
  CHud::SetZoneName(pZoneName,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604b78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x604b78` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x604b7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x604b7c` | **CBRANCH** | `` | `(ram, 0x604b90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x604b7c` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x604b88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321a20, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x604b90` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000013, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x604b94` | **CALL** | `` | `(ram, 0x319ac0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 8 | `0x604b94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| pZoneName | (unique, 0x10000013, 8) | ? | — | 37 | 52 | 15 |
| pZoneName | (register, 0x4000, 8) | ? | — | 22 | 37 | 15 |
| pZoneName | (register, 0x4000, 8) | ? | — | 12 | 37 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceName * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pZoneName | (register, 0x4000, 8) | 0x604b90 | CALL@0x604b94 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604b78 | — |
| block_1 | BlockNode | B1 | 0x604b80 | — |
| block_2 | BlockNode | B2 | 0x604b90 | — |
| stmt_0 | StmtNode | load | 0x604b78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604b78 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x604b7c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x604b7c | 3 |
| expr_7 | ExprNode | None (ram, 0x604b90, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x604b7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x604b88 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x321a20, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x604b90 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000013, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x604b94 | 7 |
| expr_15 | ExprNode | None (ram, 0x319ac0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | return | 0x604b94 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604b78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x604b78 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x604b7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x604b7c | if ((unique, 0x31600, 1)) goto (ram, 0x604b90, 1) |  | (ram, 0x604b90, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x604b7c | (unique, 0x10000013, 8) = copy((const, 0x0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x604b88 | (register, 0x4000, 8) = (ram, 0x321a20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321a20, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x604b90 | (register, 0x4000, 8) = phi((unique, 0x10000013, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000013, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x604b94 | (ram, 0x319ac0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x319ac0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 8 | 0x604b94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x604b78\n0x604b7c"]
    BB1["Block 1\n0x604b80\n0x604b8c"]
    BB2["Block 2\n0x604b90\n0x604b94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604b78 | 0x604b7c | 0 | 2 |
| 1 | 0x604b80 | 0x604b8c | 1 | 1 |
| 2 | 0x604b90 | 0x604b94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x604b78\n0x604b7f"]
    BB1["Block 1\n0x604b80\n0x604b8f"]
    BB2["Block 2\n0x604b90\n0x604b97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604b78 | 0x604b7f | 2 |
| 1 | 0x604b80 | 0x604b8f | 4 |
| 2 | 0x604b90 | 0x604b97 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceName * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321a20, 8) |
| call_arg | callee: (ram, 0x319ac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Display["Display"]
    GetTranslatedName_callee["GetTranslatedName"]
    Display -->|"call"| GetTranslatedName_callee
    SetZoneName_callee["SetZoneName"]
    Display -->|"call"| SetZoneName_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTranslatedName` | `CZone` | `0x321a20` | `0x604b88` | No | Yes | GetTranslatedName |
| `SetZoneName` | `CHud` | `0x319ac0` | `0x604b94` | No | Yes | SetZoneName |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879a50` | — | — | INDIRECTION | No | Yes |
| `0x8d4a18` | — | — | DATA | No | Yes |

## Class Context: `CPlaceName`

```mermaid
classDiagram
    class CPlaceName {
        CZone * pNavZone
        UInt16 Timer
        GetForMap()
        CPlaceName()
        Init()
        GetForMap()
        Process()
    }
    note "No inheritance relations found"
```

