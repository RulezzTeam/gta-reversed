# Function: `ScrollRightHeld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4537a4` |
| **Signature** | `bool ScrollRightHeld(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4537a4` .. `0x4537ab` |

## Function Metadata

**Comment:**

MobileMenu.cpp:934
DWARF DIE: 2caa7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4537a4
 * Signature: bool ScrollRightHeld(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:934
   DWARF DIE: 2caa7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool ScrollRightHeld(void)

{
  bool bVar1;
  
  bVar1 = CHID::IsPressedPositive(HID_MAPPING_LOOK_X);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4537a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1c, 4)` | Direct function call |
| 1 | `0x4537a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x4537a8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 3 | 8 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4537a4 | — |
| stmt_0 | StmtNode | call | 0x4537a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1c, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4537a8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4537a8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4537a8 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1c, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1c, 4) | inferred |
| 1 | 0x4537a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x4537a8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4537a4\n0x4537a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4537a4 | 0x4537a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4537a4\n0x4537ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4537a4 | 0x4537ab | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScrollRightHeld["ScrollRightHeld"]
    ScrollRightHeld_caller["ScrollRightHeld"]
    ScrollRightHeld_caller --> ScrollRightHeld
    IsPressedPositive_callee["IsPressedPositive"]
    ScrollRightHeld -->|"call"| IsPressedPositive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScrollRightHeld` | `—` | `0x321720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x4537a8` | No | Yes | IsPressedPositive |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c40` | — | — | DATA | No | Yes |
| `0x32172c` | ScrollRightHeld | — | COMPUTED_CALL | Yes | Yes |
| `0x86e7b0` | — | — | INDIRECTION | No | Yes |
| `0x8a7140` | — | — | DATA | No | Yes |
