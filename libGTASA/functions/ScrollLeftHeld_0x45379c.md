# Function: `ScrollLeftHeld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45379c` |
| **Signature** | `bool ScrollLeftHeld(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x45379c` .. `0x4537a3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:925
DWARF DIE: 2caa5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45379c
 * Signature: bool ScrollLeftHeld(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:925
   DWARF DIE: 2caa5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool ScrollLeftHeld(void)

{
  bool bVar1;
  
  bVar1 = CHID::IsPressedNegative(HID_MAPPING_LOOK_X);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4537a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1c, 4)` | Direct function call |
| 1 | `0x4537a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x4537a0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x45379c | — |
| stmt_0 | StmtNode | call | 0x4537a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1c, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4537a0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4537a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4537a0 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1c, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1c, 4) | inferred |
| 1 | 0x4537a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x4537a0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45379c\n0x4537a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45379c | 0x4537a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45379c\n0x4537a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45379c | 0x4537a3 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322af0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScrollLeftHeld["ScrollLeftHeld"]
    ScrollLeftHeld_caller["ScrollLeftHeld"]
    ScrollLeftHeld_caller --> ScrollLeftHeld
    IsPressedNegative_callee["IsPressedNegative"]
    ScrollLeftHeld -->|"call"| IsPressedNegative_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScrollLeftHeld` | `—` | `0x321db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x4537a0` | No | Yes | IsPressedNegative |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f88` | — | — | DATA | No | Yes |
| `0x321dbc` | ScrollLeftHeld | — | COMPUTED_CALL | Yes | Yes |
| `0x86e7a8` | — | — | INDIRECTION | No | Yes |
| `0x8a7128` | — | — | DATA | No | Yes |
