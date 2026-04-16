# Function: `__cxa_pure_virtual`

> **Qualified Name:** `<EXTERNAL>::__cxa_pure_virtual`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e080` |
| **Signature** | `undefined __cxa_pure_virtual(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e080` .. `0xe3e080` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e080
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __cxa_pure_virtual(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e080` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e080 | — |
| stmt_0 | StmtNode | return | 0xe3e080 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e080 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e080\n0xe3e080"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e080 | 0xe3e080 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __cxa_pure_virtual["__cxa_pure_virtual"]
    __cxa_pure_virtual_caller["__cxa_pure_virtual"]
    __cxa_pure_virtual_caller --> __cxa_pure_virtual
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cxa_pure_virtual` | `<EXTERNAL>` | `0x31a9f0` |

## Reference Graph

**Incoming:** 100 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x93e5a8` | — | — | DATA | No | Yes |
| `0x31a9fc` | <EXTERNAL>::__cxa_pure_virtual | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |
| `0x9221a8` | — | — | DATA | No | Yes |
| `0x925040` | — | — | DATA | No | Yes |
| `0x925048` | — | — | DATA | No | Yes |
| `0x925050` | — | — | DATA | No | Yes |
| `0x925058` | — | — | DATA | No | Yes |
| `0x925060` | — | — | DATA | No | Yes |
| `0x925068` | — | — | DATA | No | Yes |
| `0x925070` | — | — | DATA | No | Yes |
| `0x9251a0` | — | — | DATA | No | Yes |
| `0x925928` | — | — | DATA | No | Yes |
| `0x925a58` | — | — | DATA | No | Yes |
| `0x926bd8` | — | — | DATA | No | Yes |
| `0x928c98` | — | — | DATA | No | Yes |
| `0x92ca18` | — | — | DATA | No | Yes |
| `0x92cad0` | — | — | DATA | No | Yes |
| `0x92cad8` | — | — | DATA | No | Yes |
| `0x92cae0` | — | — | DATA | No | Yes |
| `0x92cae8` | — | — | DATA | No | Yes |
| `0x92caf0` | — | — | DATA | No | Yes |
| `0x92caf8` | — | — | DATA | No | Yes |
| `0x92cb00` | — | — | DATA | No | Yes |
| `0x92cb08` | — | — | DATA | No | Yes |
| `0x92cb20` | — | — | DATA | No | Yes |
| `0x92cb28` | — | — | DATA | No | Yes |
| `0x92cb30` | — | — | DATA | No | Yes |
| `0x92cb38` | — | — | DATA | No | Yes |
| `0x92cb40` | — | — | DATA | No | Yes |
| `0x92cb48` | — | — | DATA | No | Yes |
| `0x92cb50` | — | — | DATA | No | Yes |
| `0x92cbb8` | — | — | DATA | No | Yes |
| `0x92cbc0` | — | — | DATA | No | Yes |
| `0x92cbc8` | — | — | DATA | No | Yes |
| `0x92cbd0` | — | — | DATA | No | Yes |
| `0x92f040` | — | — | DATA | No | Yes |
| `0x92f060` | — | — | DATA | No | Yes |
| `0x92f068` | — | — | DATA | No | Yes |
| `0x92f070` | — | — | DATA | No | Yes |
| `0x92f078` | — | — | DATA | No | Yes |
| `0x92f540` | — | — | DATA | No | Yes |
| `0x92f548` | — | — | DATA | No | Yes |
| `0x92f550` | — | — | DATA | No | Yes |
| `0x92f558` | — | — | DATA | No | Yes |
| `0x92f560` | — | — | DATA | No | Yes |
| `0x92f568` | — | — | DATA | No | Yes |
| `0x92f570` | — | — | DATA | No | Yes |
| `0x92f7e0` | — | — | DATA | No | Yes |
| `0x92f7e8` | — | — | DATA | No | Yes |
| `0x92f7f0` | — | — | DATA | No | Yes |
| `0x92f7f8` | — | — | DATA | No | Yes |
| `0x92f800` | — | — | DATA | No | Yes |
| `0x92f808` | — | — | DATA | No | Yes |
| `0x92f820` | — | — | DATA | No | Yes |
| `0x92f938` | — | — | DATA | No | Yes |
| `0x9322e0` | — | — | DATA | No | Yes |
| `0x9333f8` | — | — | DATA | No | Yes |
| `0x933400` | — | — | DATA | No | Yes |
| `0x933408` | — | — | DATA | No | Yes |
| `0x933410` | — | — | DATA | No | Yes |
| `0x933420` | — | — | DATA | No | Yes |
| `0x933530` | — | — | DATA | No | Yes |
| `0x933548` | — | — | DATA | No | Yes |
| `0x933568` | — | — | DATA | No | Yes |
| `0x935e08` | — | — | DATA | No | Yes |
| `0x935e20` | — | — | DATA | No | Yes |
| `0x938f28` | — | — | DATA | No | Yes |
| `0x938f40` | — | — | DATA | No | Yes |
| `0x938f50` | — | — | DATA | No | Yes |
| `0x938f60` | — | — | DATA | No | Yes |
| `0x93a810` | — | — | DATA | No | Yes |
| `0x922248` | — | — | DATA | No | Yes |
| `0x922250` | — | — | DATA | No | Yes |
| `0x92cc50` | — | — | DATA | No | Yes |
| `0x92cc58` | — | — | DATA | No | Yes |
| `0x92cc60` | — | — | DATA | No | Yes |
| `0x92ccc8` | — | — | DATA | No | Yes |
| `0x92db88` | — | — | DATA | No | Yes |
| `0x92db90` | — | — | DATA | No | Yes |
| `0x92dc00` | — | — | DATA | No | Yes |
| `0x92e2d0` | — | — | DATA | No | Yes |
| `0x92e348` | — | — | DATA | No | Yes |
| `0x92e860` | — | — | DATA | No | Yes |
| `0x92e868` | — | — | DATA | No | Yes |
| `0x92e8d8` | — | — | DATA | No | Yes |
| `0x933450` | — | — | DATA | No | Yes |
| `0x933468` | — | — | DATA | No | Yes |
| `0x933478` | — | — | DATA | No | Yes |
| `0x933488` | — | — | DATA | No | Yes |
| `0x9334b8` | — | — | DATA | No | Yes |
| `0x9334d0` | — | — | DATA | No | Yes |
| `0x9334f8` | — | — | DATA | No | Yes |
| `0x933500` | — | — | DATA | No | Yes |
| `0x933508` | — | — | DATA | No | Yes |
| `0x939330` | — | — | DATA | No | Yes |
| `0x939388` | — | — | DATA | No | Yes |
| `0x939390` | — | — | DATA | No | Yes |
| `0x93a878` | — | — | DATA | No | Yes |
| `0x93ba40` | — | — | DATA | No | Yes |
| `0x93ba60` | — | — | DATA | No | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

