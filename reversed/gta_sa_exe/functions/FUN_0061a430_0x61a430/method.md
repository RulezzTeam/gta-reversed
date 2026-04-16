# Function: `FUN_0061a430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a430` |
| **Signature** | `undefined FUN_0061a430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x61a430\n0x61a43d"]
    BB1["Block 1\n0x61a43f\n0x61a441"]
    BB2["Block 2\n0x61a443\n0x61a447"]
    BB3["Block 3\n0x61a449\n0x61a44e"]
    BB4["Block 4\n0x61a450\n0x61a450"]
    BB5["Block 5\n0x61a453\n0x61a455"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a430 | 0x61a43d | 0 | 2 |
| 1 | 0x61a43f | 0x61a441 | 1 | 2 |
| 2 | 0x61a443 | 0x61a447 | 1 | 1 |
| 3 | 0x61a449 | 0x61a44e | 2 | 2 |
| 4 | 0x61a450 | 0x61a450 | 1 | 1 |
| 5 | 0x61a453 | 0x61a455 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a430["FUN_0061a430"]
    None_callee[""]
    FUN_0061a430 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61a447` | Yes | No |  |

## Reference Graph

**Incoming:** 180 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e21c` | — | — | DATA | No | Yes |
| `0x86f760` | — | — | DATA | No | Yes |
| `0x870420` | — | — | DATA | No | Yes |
| `0x86fea0` | — | — | DATA | No | Yes |
| `0x86f6e8` | — | — | DATA | No | Yes |
| `0x8704c8` | — | — | DATA | No | Yes |
| `0x859c9c` | — | — | DATA | No | Yes |
| `0x859de8` | — | — | DATA | No | Yes |
| `0x859e14` | — | — | DATA | No | Yes |
| `0x85a21c` | — | — | DATA | No | Yes |
| `0x85a258` | — | — | DATA | No | Yes |
| `0x85a374` | — | — | DATA | No | Yes |
| `0x85a444` | — | — | DATA | No | Yes |
| `0x85b920` | — | — | DATA | No | Yes |
| `0x85b94c` | — | — | DATA | No | Yes |
| `0x85b978` | — | — | DATA | No | Yes |
| `0x85b9b0` | — | — | DATA | No | Yes |
| `0x86c7d8` | — | — | DATA | No | Yes |
| `0x86d4e8` | — | — | DATA | No | Yes |
| `0x86d5f8` | — | — | DATA | No | Yes |
| `0x86d884` | — | — | DATA | No | Yes |
| `0x86d8b0` | — | — | DATA | No | Yes |
| `0x86d8dc` | — | — | DATA | No | Yes |
| `0x86d908` | — | — | DATA | No | Yes |
| `0x86d934` | — | — | DATA | No | Yes |
| `0x86d984` | — | — | DATA | No | Yes |
| `0x86d9b0` | — | — | DATA | No | Yes |
| `0x86d9e0` | — | — | DATA | No | Yes |
| `0x86da0c` | — | — | DATA | No | Yes |
| `0x86da38` | — | — | DATA | No | Yes |
| `0x86da64` | — | — | DATA | No | Yes |
| `0x86dab4` | — | — | DATA | No | Yes |
| `0x86dae0` | — | — | DATA | No | Yes |
| `0x86dd1c` | — | — | DATA | No | Yes |
| `0x86de20` | — | — | DATA | No | Yes |
| `0x86de94` | — | — | DATA | No | Yes |
| `0x86df7c` | — | — | DATA | No | Yes |
| `0x86dfb4` | — | — | DATA | No | Yes |
| `0x86dfe0` | — | — | DATA | No | Yes |
| `0x86e00c` | — | — | DATA | No | Yes |
| `0x86e05c` | — | — | DATA | No | Yes |
| `0x86e088` | — | — | DATA | No | Yes |
| `0x86e0c8` | — | — | DATA | No | Yes |
| `0x86e0f4` | — | — | DATA | No | Yes |
| `0x86e124` | — | — | DATA | No | Yes |
| `0x86e150` | — | — | DATA | No | Yes |
| `0x86e17c` | — | — | DATA | No | Yes |
| `0x86e1a8` | — | — | DATA | No | Yes |
| `0x86e248` | — | — | DATA | No | Yes |
| `0x86e274` | — | — | DATA | No | Yes |
| `0x86e2a0` | — | — | DATA | No | Yes |
| `0x86e2cc` | — | — | DATA | No | Yes |
| `0x86e2f8` | — | — | DATA | No | Yes |
| `0x86e324` | — | — | DATA | No | Yes |
| `0x86e444` | — | — | DATA | No | Yes |
| `0x86e470` | — | — | DATA | No | Yes |
| `0x86e4c4` | — | — | DATA | No | Yes |
| `0x86e508` | — | — | DATA | No | Yes |
| `0x86e534` | — | — | DATA | No | Yes |
| `0x86e584` | — | — | DATA | No | Yes |
| `0x86e5b0` | — | — | DATA | No | Yes |
| `0x86e5dc` | — | — | DATA | No | Yes |
| `0x86e70c` | — | — | DATA | No | Yes |
| `0x86e73c` | — | — | DATA | No | Yes |
| `0x86e768` | — | — | DATA | No | Yes |
| `0x86e794` | — | — | DATA | No | Yes |
| `0x86e7c0` | — | — | DATA | No | Yes |
| `0x86e7ec` | — | — | DATA | No | Yes |
| `0x86e818` | — | — | DATA | No | Yes |
| `0x86e844` | — | — | DATA | No | Yes |
| `0x86e870` | — | — | DATA | No | Yes |
| `0x86e89c` | — | — | DATA | No | Yes |
| `0x86e8c8` | — | — | DATA | No | Yes |
| `0x86e8f4` | — | — | DATA | No | Yes |
| `0x86e950` | — | — | DATA | No | Yes |
| `0x86e988` | — | — | DATA | No | Yes |
| `0x86e9c0` | — | — | DATA | No | Yes |
| `0x86e9f8` | — | — | DATA | No | Yes |
| `0x86ea30` | — | — | DATA | No | Yes |
| `0x86ea5c` | — | — | DATA | No | Yes |
| `0x86eac8` | — | — | DATA | No | Yes |
| `0x86eaf8` | — | — | DATA | No | Yes |
| `0x86eb28` | — | — | DATA | No | Yes |
| `0x86eb58` | — | — | DATA | No | Yes |
| `0x86eb88` | — | — | DATA | No | Yes |
| `0x86ec14` | — | — | DATA | No | Yes |
| `0x86ec68` | — | — | DATA | No | Yes |
| `0x86ef70` | — | — | DATA | No | Yes |
| `0x86ef9c` | — | — | DATA | No | Yes |
| `0x86f034` | — | — | DATA | No | Yes |
| `0x86f060` | — | — | DATA | No | Yes |
| `0x86f234` | — | — | DATA | No | Yes |
| `0x86f284` | — | — | DATA | No | Yes |
| `0x86f2b0` | — | — | DATA | No | Yes |
| `0x86f324` | — | — | DATA | No | Yes |
| `0x86f350` | — | — | DATA | No | Yes |
| `0x86f380` | — | — | DATA | No | Yes |
| `0x86f3ac` | — | — | DATA | No | Yes |
| `0x86f3d8` | — | — | DATA | No | Yes |
| `0x86f404` | — | — | DATA | No | Yes |
| `0x86f4a8` | — | — | DATA | No | Yes |
| `0x86f508` | — | — | DATA | No | Yes |
| `0x86f534` | — | — | DATA | No | Yes |
| `0x86f560` | — | — | DATA | No | Yes |
| `0x86f58c` | — | — | DATA | No | Yes |
| `0x86f5b8` | — | — | DATA | No | Yes |
| `0x86f5ec` | — | — | DATA | No | Yes |
| `0x86f618` | — | — | DATA | No | Yes |
| `0x86f6ac` | — | — | DATA | No | Yes |
| `0x86f724` | — | — | DATA | No | Yes |
| `0x86f7a0` | — | — | DATA | No | Yes |
| `0x86f7e0` | — | — | DATA | No | Yes |
| `0x86f80c` | — | — | DATA | No | Yes |
| `0x86f918` | — | — | DATA | No | Yes |
| `0x86f954` | — | — | DATA | No | Yes |
| `0x86f9b4` | — | — | DATA | No | Yes |
| `0x86f9f0` | — | — | DATA | No | Yes |
| `0x86fa1c` | — | — | DATA | No | Yes |
| `0x86fa48` | — | — | DATA | No | Yes |
| `0x86faa8` | — | — | DATA | No | Yes |
| `0x86fae4` | — | — | DATA | No | Yes |
| `0x86fb34` | — | — | DATA | No | Yes |
| `0x86fb78` | — | — | DATA | No | Yes |
| `0x86fba4` | — | — | DATA | No | Yes |
| `0x86fbd0` | — | — | DATA | No | Yes |
| `0x86fdc4` | — | — | DATA | No | Yes |
| `0x86fe1c` | — | — | DATA | No | Yes |
| `0x86fe48` | — | — | DATA | No | Yes |
| `0x86fe74` | — | — | DATA | No | Yes |
| `0x86fee0` | — | — | DATA | No | Yes |
| `0x86ff1c` | — | — | DATA | No | Yes |
| `0x86ff58` | — | — | DATA | No | Yes |
| `0x86ff84` | — | — | DATA | No | Yes |
| `0x86ffb0` | — | — | DATA | No | Yes |
| `0x86ffdc` | — | — | DATA | No | Yes |
| `0x87002c` | — | — | DATA | No | Yes |
| `0x870068` | — | — | DATA | No | Yes |
| `0x86fdf0` | — | — | DATA | No | Yes |
| `0x870094` | — | — | DATA | No | Yes |
| `0x8700c4` | — | — | DATA | No | Yes |
| `0x8700f0` | — | — | DATA | No | Yes |
| `0x870130` | — | — | DATA | No | Yes |
| `0x870164` | — | — | DATA | No | Yes |
| `0x870204` | — | — | DATA | No | Yes |
| `0x870234` | — | — | DATA | No | Yes |
| `0x870260` | — | — | DATA | No | Yes |
| `0x8702ac` | — | — | DATA | No | Yes |
| `0x8702d8` | — | — | DATA | No | Yes |
| `0x870304` | — | — | DATA | No | Yes |
| `0x870470` | — | — | DATA | No | Yes |
| `0x87049c` | — | — | DATA | No | Yes |
| `0x87053c` | — | — | DATA | No | Yes |
| `0x87058c` | — | — | DATA | No | Yes |
| `0x870624` | — | — | DATA | No | Yes |
| `0x870680` | — | — | DATA | No | Yes |
| `0x8706bc` | — | — | DATA | No | Yes |
| `0x8706e8` | — | — | DATA | No | Yes |
| `0x870714` | — | — | DATA | No | Yes |
| `0x870740` | — | — | DATA | No | Yes |
| `0x870770` | — | — | DATA | No | Yes |
| `0x8707a8` | — | — | DATA | No | Yes |
| `0x8707e0` | — | — | DATA | No | Yes |
| `0x87081c` | — | — | DATA | No | Yes |
| `0x8709c4` | — | — | DATA | No | Yes |
| `0x8709f0` | — | — | DATA | No | Yes |
| `0x870a1c` | — | — | DATA | No | Yes |
| `0x870a48` | — | — | DATA | No | Yes |
| `0x870af8` | — | — | DATA | No | Yes |
| `0x870bb4` | — | — | DATA | No | Yes |
| `0x870c58` | — | — | DATA | No | Yes |
| `0x870c84` | — | — | DATA | No | Yes |
| `0x870cb0` | — | — | DATA | No | Yes |
| `0x870cdc` | — | — | DATA | No | Yes |
| `0x870d0c` | — | — | DATA | No | Yes |
| `0x870d58` | — | — | DATA | No | Yes |
| `0x870d94` | — | — | DATA | No | Yes |
| `0x870dc0` | — | — | DATA | No | Yes |
| `0x870dec` | — | — | DATA | No | Yes |
| `0x85a3a4` | — | — | DATA | No | Yes |
| `0x858ecc` | — | — | DATA | No | Yes |
