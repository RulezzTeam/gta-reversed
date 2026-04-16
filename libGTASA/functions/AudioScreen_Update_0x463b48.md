# Function: `Update`

> **Qualified Name:** `AudioScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463b48` |
| **Signature** | `void Update(AudioScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen` |
| **Class** | `AudioScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x463b48` .. `0x463b4b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3208
DWARF DIE: 2dbc09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(AudioScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463b48
 * Qualified namespace: AudioScreen
 * Class / struct (namespace): AudioScreen
 * Signature: void Update(AudioScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x45b510 | CharSelectScreen
 * TYPE: float | float
 * TYPE: AudioScreen * | AudioScreen
 */

/* MobileMenu.cpp:3208
   DWARF DIE: 2dbc09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(AudioScreen * this, float deltaTime) */

void __thiscall AudioScreen::Update(AudioScreen *this,float deltaTime)

{
  CharSelectScreen::Update(&this->super_CharSelectScreen,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f27c` | **CALL** | `` | `(ram, 0x45b510, 8), (unique, 0x10000009, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32f27c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32f27c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 12 | 12 | 0 |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| this | AudioScreen * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f270 | — |
| stmt_0 | StmtNode | call | 0x32f27c | 0 |
| expr_1 | ExprNode | None (ram, 0x45b510, 8), (unique, 0x10000009, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f27c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f27c | (ram, 0x45b510, 8)((unique, 0x10000009, 8), (register, 0x5000, 4)) |  | (ram, 0x45b510, 8), (unique, 0x10000009, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32f27c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32f27c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f270\n0x463b48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f270 | 0x463b48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463b48\n0x463b4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463b48 | 0x463b4b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | this | AudioScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45b510, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CharSelectScreen` | `0x45b510` | `0x32f27c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ed18` | — | — | INDIRECTION | No | Yes |
| `0x8a88b0` | — | — | DATA | No | Yes |
| `0x926168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32f270` | CharSelectScreen::Update | AudioScreen::Update | AudioScreen | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `AudioScreen`

```mermaid
classDiagram
    class AudioScreen {
        CharSelectScreen super_CharSelectScreen
        AudioScreen()
        AudioScreen()
        OnRestoreDefaults()
        virtual ~AudioScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926148`
